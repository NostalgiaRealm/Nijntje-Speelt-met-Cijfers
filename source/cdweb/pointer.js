// A pointer for a finger or a controller that works inside frames and inside the Flash player: sends the events a mouse
// would give to whatever lies under it. Positions are in the original picture's own pixels.
//   createPointer(() => iframe window) gives { move(x, y), press(), release(cancelled), cursor() }
export function createPointer(root) {
  let x = 0, y = 0, over = null, held = null;
  const buttons = () => (held ? 1 : 0);
  function under() {
    let win = root(), px = x, py = y, el = null;
    try {
      for (let at = win.document; ;) {
        const next = at.elementFromPoint(px, py);
        if (!next || next === el) break;
        el = next;
        if (/^I?FRAME$/.test(el.tagName)) { const r = el.getBoundingClientRect(); px -= r.left; py -= r.top; win = el.contentWindow; at = win.document; el = null; }
        else if (el.shadowRoot) at = el.shadowRoot; else break;
      }
    } catch { return null; } // Between two pages.
    return el && { el, win, x: px, y: py };
  }
  // The place of a target in the picture, for an element that keeps the pointer while it is held.
  function place(el) {
    const win = el.ownerDocument.defaultView; let px = x, py = y;
    for (let w = win; w && w !== root(); w = w.parent) { const r = w.frameElement.getBoundingClientRect(); px -= r.left; py -= r.top; }
    return { el, win, x: px, y: py };
  }
  function send(at, type, extra = {}) {
    const { el, win } = at; if (!win || !el.isConnected) return;
    const pointer = type.startsWith('pointer'), stay = /(enter|leave)$/.test(type);
    const event = new win[pointer ? 'PointerEvent' : 'MouseEvent'](type, {
      bubbles: !stay, cancelable: !stay, composed: true, view: win, clientX: at.x, clientY: at.y, screenX: at.x, screenY: at.y, button: /down|up|click/.test(type) ? 0 : pointer ? -1 : 0, buttons: buttons(),
      ...(pointer ? { pointerId: 1, pointerType: 'mouse', isPrimary: true } : {}), ...extra,
    });
    const box = el.getBoundingClientRect();
    for (const [key, value] of [['offsetX', at.x - box.left], ['offsetY', at.y - box.top], ['x', at.x], ['y', at.y]]) Object.defineProperty(event, key, { value });
    el.dispatchEvent(event);
  }
  const both = (at, kind, extra) => { send(at, 'pointer' + kind, extra); send(at, 'mouse' + kind, extra); };
  const same = (a, b) => a?.el === b?.el;
  function move(nx, ny) {
    x = nx; y = ny;
    // A frame keeps its window when it opens another page. An element of the page before it must not reach the new one: Chrome 159 crashes on that.
    if (over && over.win.document !== over.el.ownerDocument) over = null;
    if (held && held.win.document !== held.el.ownerDocument) held = null;
    const now = under();
    if (!same(now, over)) {
      if (over?.el.isConnected) { const old = place(over.el); both(old, 'out', { relatedTarget: now?.win === over.win ? now.el : null }); both(old, 'leave'); }
      const before = over; over = now;
      if (now) { both(now, 'over', { relatedTarget: before?.win === now.win ? before.el : null }); both(now, 'enter'); }
    }
    over = now; // The same element, at the new place.
    // The Flash player keeps following a press that slides off it, as with a real mouse.
    const to = held?.el.isConnected && held.el.getRootNode() !== held.el.ownerDocument ? place(held.el) : now;
    if (to) both(to, 'move');
  }
  return {
    move,
    press() { move(x, y); if (!over) return; held = over; both(over, 'down'); over.win.focus(); },
    release(cancelled) {
      const from = held; held = null; if (!from) return;
      const now = under(), to = from.el.isConnected && from.el.getRootNode() !== from.el.ownerDocument ? place(from.el) : now;
      if (to) both(to, 'up');
      if (!cancelled && now && same(now, from)) send(now, 'click');
    },
    get held() { return !!held; },
    /** What the page shows here: 'pointer' above something to press. */
    cursor() { const at = under(); return at ? at.win.getComputedStyle(at.el).cursor : 'default'; },
    get x() { return x; }, get y() { return y; },
  };
}
