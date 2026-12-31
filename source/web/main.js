// The page around the original disc: language choice, downloads, size, mouse, touch, controller, pause, skip, settings.
// The original pages run unchanged in #screen (source/cdweb/). Touch, controller and settings are adapted from RedCat Kleuter 1.2.0.
import { createCookies, createHost } from '../cdweb/host.js';
import { createPacks, serveFrames } from '../cdweb/packs.js';
import { createPointer } from '../cdweb/pointer.js';
import { EDITIONS, FIRST, HIDDEN, LAYOUT, MENU, SIZE, onlyWatch, skipTo } from '../game.js';
import { HttpError, bytesOf, fetchOk, jsonOf, onServerBusy } from './fetch-gate.js';
import { TEXTS } from './texts.js';
import { createTouchCursor } from './touch-cursor.js';

const $ = (id) => document.getElementById(id), [W, H] = SIZE, KEY = 'nijntjecijfers';
const release = new URL('.', import.meta.url), root = new URL('cd/', release).href, site = new URL('.', location.href);
const screen = $('screen'), stage = $('stage'), bar = $('bar'), vcursor = $('vcursor'), touchLayer = $('touch'), app = $('app');

// --- settings and texts ---------------------------------------------------------------
const read = (key, other) => { try { return JSON.parse(localStorage.getItem(key)) ?? other; } catch { return other; } };
const write = (key, value) => { try { localStorage.setItem(key, JSON.stringify(value)); } catch { /* storage is blocked */ } };
const ui = { res: 'auto', volume: 100, mute: false, touchCursor: true, touchTaught: false, pad: 100, skipButton: true, fps: false, edition: null, ...read(`${KEY}:settings`, {}) };
const save = () => write(`${KEY}:settings`, ui);
let edition = null, T = TEXTS.nl;
function speak(lang) {
  T = TEXTS[lang]; document.documentElement.lang = lang;
  for (const el of document.querySelectorAll('[data-t]')) el.textContent = T[el.dataset.t];
  for (const el of document.querySelectorAll('[data-title]')) { el.title = T[el.dataset.title]; el.setAttribute('aria-label', el.title); }
  $('b-skip').title = T.skipTitle;
}
const likely = EDITIONS[ui.edition] ? ui.edition : [...(navigator.languages || [navigator.language])].map((l) => l.slice(0, 2)).find((l) => EDITIONS[l]) || 'en';
speak(likely);

// --- downloads ------------------------------------------------------------------------
let retry = null, noteTimer = 0;
const note = (text, ms = 6000) => { $('note').textContent = text; $('note').hidden = false; clearTimeout(noteTimer); noteTimer = setTimeout(() => { $('note').hidden = true; }, ms); };
onServerBusy((n) => { $('net').hidden = n.state === 'ok'; $('net-retry').hidden = true; if (n.state === 'wait') $('net-text').textContent = T.busy(Math.ceil(n.ms / 1000)); });
$('net-retry').addEventListener('click', () => { $('net-text').textContent = T.retrying; $('net-retry').hidden = true; const again = retry; retry = null; again?.forEach((go) => go()); });
/** A download that waits for a busy server, and for the player when that takes too long. */
const get = (url, readBody) => new Promise((done, fail) => {
  const go = () => fetchOk(url, readBody).then(done, (error) => {
    if (!(error instanceof HttpError)) { fail(error); return; }
    $('net-text').textContent = T.failed(url.split('/').pop(), error.status); $('net').hidden = $('net-retry').hidden = false; (retry ||= []).push(go);
  });
  go();
});
let list = null, packs = null;
const started = (async () => {
  list = await get(new URL('files.json', release).href, jsonOf);
  packs = createPacks(list, (url, size) => get(url, bytesOf(size)), release);
  packs.load('player').catch(() => {});
  if (!navigator.serviceWorker) throw new Error(T.noWorker);
  const worker = new URL('worker.js', release);
  await serveFrames({ worker, root, read: (name) => packs.read(name), wait: () => get(worker.href, bytesOf()) });
})();
started.catch(() => {});

const films = new Map();
async function film(name) {
  const key = name.replace(/^(\w+)\/.*\/(\w+)\.\w+$/, '$1/$2'), kind = document.createElement('video').canPlayType('video/mp4; codecs="avc1.64000D, mp4a.40.2"') ? 'mp4' : 'webm';
  if (!films.has(key)) { const [url, size] = list.films[`${key}.${kind}`], address = new URL(url, site).href; films.set(key, get(address, bytesOf(size)).then((b) => ({ address, own: URL.createObjectURL(new Blob([b], { type: `video/${kind}` })) }))); }
  return films.get(key);
}

// --- the original pages ---------------------------------------------------------------
let running = false, host = null, userPaused = false, scale = 1;
const spokenLines = [], pages = [], errors = [];
const folder = (path) => { const at = new URL(path, location.href).href; return at.startsWith(root) ? decodeURIComponent(at.slice(root.length)) : null; };
function makeHost() {
  return createHost({
    frame: screen, packs, folder, film, layout: LAYOUT, cookies: createCookies(localStorage, `${KEY}:values:${edition}`),
    flash: { path: `${root}_/flash/`, wasm: () => packs.read('_/flash/ruffle.wasm') },
    pixelRatio: () => (ui.res === 'auto' ? (window.devicePixelRatio || 1) * scale : Number(ui.res)),
    on: {
      open: (url) => note(T.address(url)), print: (_, win) => printPage(win), message: (text) => note(text), key: onKey, spoken: (url) => { spokenLines.push(url); },
      error: (text) => { errors.push(text); console.warn('[page]', text); }, film: (error, video) => filmStopped(error, video),
      pressed: (e) => { lastPress = lastInput = e.pointerType; host.wake(); hidePointer(); if (panelOpen()) closePanels(); if (e.pointerType === 'touch') useTouch(); },
      opened: (win, page) => { pages.push(page); if (pages.length > 200) pages.shift(); },
      ready(win, page) {
        if (onlyWatch(page)) win.addEventListener('click', skip);
        for (const video of win.document.querySelectorAll('video')) video.addEventListener('click', () => { if (!video.paused) skip(); });
        $('loading').hidden = true;
      },
    },
  });
}
function filmStopped(error, video) {
  if (error?.name !== 'NotAllowedError') { note(T.film); return; }
  note(T.filmTap); video.addEventListener('click', (e) => { e.stopImmediatePropagation(); video.play(); }, { once: true, capture: true });
}
/** Every window of the running disc, from the outer one in. */
function* windows(win = screen.contentWindow) { try { if (win?.cdPage) yield win; for (let i = 0; i < (win?.frames.length || 0); i++) yield* windows(win.frames[i]); } catch { /* between two pages */ } }

async function start(choice) {
  if (running) return;
  running = true; edition = ui.edition = choice; save(); speak(choice); document.title = EDITIONS[choice].title; screen.title = document.title;
  $('chooser').hidden = true; $('loading').hidden = false; $('loading-text').textContent = T.starting;
  try {
    // The sound has to be made in the player's own press.
    host = null; const early = new (window.AudioContext || window.webkitAudioContext)(); early.resume(); setTimeout(() => early.close(), 1000);
    await started;
    host = window.cdHost = makeHost(); applyVolume(); host.wake();
    const need = ['player', 'base', `${edition}-start`].filter((n) => list.packs.some((p) => p.name === n)); let have = 0;
    await Promise.all([...need.map((n) => packs.load(n)), host.flashModule].map((p) => p.then(() => { $('loading-bar').value = ++have / (need.length + 1); })));
    screen.hidden = false; screen.src = `${root}${edition}/${FIRST}`; layout(); screen.focus();
    if (ui.touchCursor && byTouch()) useTouch();
    // The activities come one by one behind the game, so choosing one does not mean waiting.
    const mine = edition; for (const p of list.packs) if (mine === edition && p.name.startsWith(`${mine}-`)) await packs.load(p.name);
  } catch (error) { console.error(error); $('loading-text').textContent = T.noStart(error.message); }
}
/** The door in the game, or "Other language": back to the language screen. */
function quit() {
  if (!running) return;
  if (userPaused) togglePause(); closePanels();
  running = false; screen.hidden = true; screen.src = 'about:blank'; $('b-skip').hidden = $('loading').hidden = true; hidePointer(); touchLayer.hidden = true;
  $('chooser').hidden = false; $('chooser').querySelector(`[data-edition=${edition}]`).focus({ preventScroll: true });
}
window.close = quit; window.opener = { close() {} }; // The disc closes its window, and the one that opened it.
for (const b of $('chooser').querySelectorAll('button')) b.addEventListener('click', () => start(b.dataset.edition));

/** The colouring pages: their picture on paper. The page itself goes on to the next one at once. */
async function printPage(win) {
  const images = [...win.document.images].map((image) => { const copy = new Image(); const bytes = packs.peek(folder(image.src)); copy.src = URL.createObjectURL(new Blob([bytes])); copy.width = image.width; copy.height = image.height; return copy; });
  await Promise.all(images.map((i) => i.decode()));
  $('paper').replaceChildren(...images); window.print();
}

// --- size ----------------------------------------------------------------------------
let left = 0, top = 0;
function layout() {
  const cw = stage.clientWidth, ch = stage.clientHeight;
  scale = Math.min(cw / W, ch / H); left = (cw - W * scale) / 2; top = (ch - H * scale) / 2;
  // On a phone held upright the picture stands above the middle, so the buttons and the thumb have room below it.
  if (ch > cw && top > 120) top *= 0.7;
  screen.style.transform = $('chooser').style.transform = `translate(${left}px, ${top}px) scale(${scale})`;
  // Chrome shows a hairline between two pictures that touch when it scales with a transform; `zoom` puts them on whole pixels.
  // shortcut: Safari keeps that hairline at some sizes, because it places the frames wrongly with `zoom`; try again when it follows the standard.
  if (/Chrome\//.test(navigator.userAgent)) { screen.style.zoom = scale; screen.style.transform = `translate(${left / scale}px, ${top / scale}px)`; }
  const need = matchMedia('(pointer: coarse)').matches ? 56 : 46, below = ch - top - H * scale;
  bar.dataset.mode = left >= need ? 'side' : below >= need ? 'bottom' : 'float';
  if (!vcursor.hidden) showPointer(); placeSkip();
}
new ResizeObserver(layout).observe(stage);

// --- pointer for a finger or a controller ----------------------------------------------
const pointer = createPointer(() => screen.contentWindow), at = { x: W / 2, y: H / 2 };
let lastInput = '', lastPress = '';
const free = () => running && !screen.hidden && !userPaused && !panelOpen();
function showPointer() {
  vcursor.hidden = false; vcursor.style.left = `${left + at.x * scale}px`; vcursor.style.top = `${top + at.y * scale}px`;
  vcursor.dataset.look = pointer.cursor() === 'pointer' ? 'hand' : 'arrow';
}
const hidePointer = () => { vcursor.hidden = true; };
function movePointer(x, y) { at.x = Math.max(0, Math.min(W - 1, x)); at.y = Math.max(0, Math.min(H - 1, y)); pointer.move(at.x, at.y); showPointer(); }
const down = () => { host.wake(); pointer.press(); vcursor.classList.add('down'); };
const up = (cancelled) => { pointer.release(cancelled); vcursor.classList.remove('down'); };
const byTouch = () => (lastPress ? lastPress === 'touch' : matchMedia('(pointer: coarse)').matches && lastInput !== 'pad');
/** A layer above the pages takes the fingers; a mouse goes straight through to them. */
function useTouch() { if (!running) return; touchLayer.hidden = false; if (ui.touchCursor) showPointer(); }
const finger = createTouchCursor({
  move(dx, dy) { movePointer(at.x + (dx / scale) * (ui.pad / 100), at.y + (dy / scale) * (ui.pad / 100)); if (!ui.touchTaught) { ui.touchTaught = true; save(); note(T.touchHint, 3000); } },
  // Someone who has not slid yet expects the tap to land under the finger: explain first, click from the first slide on.
  press() { finger.dry = !ui.touchTaught && !watching(); if (finger.dry) note(T.touchHint, 8000); else if (watching()) { finger.dry = true; skip(); } else down(); },
  release(cancelled) { if (!finger.dry) up(cancelled); },
});
const touches = new Set(); let active = null;
const letGo = () => { if (active === null) return; if (ui.touchCursor) finger.cancel(); else up(true); active = null; };
touchLayer.addEventListener('pointerdown', (e) => {
  if (e.pointerType === 'mouse') { touchLayer.hidden = true; hidePointer(); return; }
  e.preventDefault(); lastInput = lastPress = 'touch'; host?.wake();
  if (panelOpen()) { closePanels(); return; }
  touches.add(e.pointerId); if (touches.size >= 3) { touches.clear(); letGo(); toggleClean(); return; }
  if (!free() || active !== null) return;
  active = e.pointerId; touchLayer.setPointerCapture(e.pointerId);
  if (ui.touchCursor) { showPointer(); finger.down(e.clientX, e.clientY, e.timeStamp); return; }
  movePointer((e.clientX - left) / scale, (e.clientY - top) / scale); hidePointer(); if (watching()) skip(); else down();
});
touchLayer.addEventListener('pointermove', (e) => {
  if (e.pointerType === 'mouse') { touchLayer.hidden = true; hidePointer(); return; }
  if (e.pointerId !== active) return;
  if (ui.touchCursor) finger.slide(e.clientX, e.clientY, e.timeStamp); else { movePointer((e.clientX - left) / scale, (e.clientY - top) / scale); hidePointer(); }
});
for (const type of ['pointerup', 'pointercancel']) touchLayer.addEventListener(type, (e) => {
  touches.delete(e.pointerId); if (e.pointerId !== active) return; active = null;
  if (!ui.touchCursor) up(type === 'pointercancel'); else if (type === 'pointercancel') finger.cancel(); else finger.up(e.clientX, e.clientY, e.timeStamp);
});
for (const type of ['touchstart', 'touchmove', 'touchend']) touchLayer.addEventListener(type, (e) => e.preventDefault(), { passive: false });
stage.addEventListener('contextmenu', (e) => e.preventDefault());
window.addEventListener('pointerdown', (e) => { lastPress = e.pointerType; host?.wake(); if (e.pointerType === 'touch' && running && touchLayer.hidden) useTouch(); }, true);

// --- keyboard ------------------------------------------------------------------------
const SKIP_KEYS = ['KeyE', 'Space', 'Enter', 'NumpadEnter', 'Escape'];
function onKey(e) {
  if (e.type === 'keyup') return;
  if (e.code === 'F9') { e.preventDefault(); if (!e.repeat) toggleClean(); return; }
  if (e.code === 'Escape' && panelOpen()) { e.preventDefault(); closePanels(); return; }
  if (!running) { if (/^Arrow/.test(e.code)) { e.preventDefault(); moveFocus($('chooser'), 0, /Left|Up/.test(e.code) ? -1 : 1); } return; }
  if (e.ctrlKey || e.metaKey || e.altKey || panelOpen() || /^(INPUT|SELECT|TEXTAREA)$/.test(e.target.tagName)) return;
  if (e.code === 'KeyP') { e.preventDefault(); if (!e.repeat) togglePause(); return; }
  if (userPaused || e.target.closest?.('#bar, #net')) return;
  if (SKIP_KEYS.includes(e.code)) { e.preventDefault(); if (!e.repeat) skip(); }
}
window.addEventListener('keydown', onKey);

// --- controller ------------------------------------------------------------------------
const pad = { id: null, buttons: [], at: 0, held: false, selectAt: 0, selectUsed: false, repeatAt: 0 };
const focusRoot = () => (!$('settings').hidden ? $('settings') : userPaused ? $('paused') : !$('net-retry').hidden && !$('net').hidden ? $('net') : !$('chooser').hidden ? $('chooser') : null);
function moveFocus(within, dx, dy) {
  const items = [...within.querySelectorAll('button, select, input, summary, a')].filter((el) => !el.disabled && el.offsetParent !== null); if (!items.length) return;
  const now = document.activeElement; let k = items.indexOf(now);
  if (k >= 0 && dx) {
    if (now.type === 'range') { now.value = Number(now.value) + dx * Number(now.step || 1); now.dispatchEvent(new Event('input', { bubbles: true })); return; }
    if (now.tagName === 'SELECT') { now.selectedIndex = Math.max(0, Math.min(now.options.length - 1, now.selectedIndex + dx)); now.dispatchEvent(new Event('change', { bubbles: true })); return; }
  }
  k = k < 0 ? 0 : (k + (dx + dy > 0 ? 1 : -1) + items.length) % items.length; items[k].focus(); items[k].scrollIntoView({ block: 'nearest' });
}
function releasePad() { if (pad.held) { pad.held = false; up(true); } }
function toMenu() { for (const w of windows()) if (w.name === MENU[0]) { w.location.href = `${root}${edition}/${MENU[1]}`; return; } }
function pollPad(t) {
  const pads = [...(navigator.getGamepads?.() || [])].filter((p) => p?.connected), dt = Math.min(0.05, (t - (pad.at || t)) / 1000); pad.at = t;
  if (pad.id !== null && !pads.some((p) => p.index === pad.id)) { releasePad(); pad.id = null; pad.buttons = []; if (lastInput === 'pad' && free()) togglePause(); }
  const gp = pads.find((p) => p.index !== pad.id && p.buttons.some((b) => b.pressed)) || pads.find((p) => p.index === pad.id) || pads[0]; if (!gp) return;
  if (gp.index !== pad.id) { releasePad(); pad.id = gp.index; pad.buttons = []; if (gp.mapping !== 'standard') note(T.padHint, 8000); }
  if (document.hidden || !document.hasFocus()) { releasePad(); return; }
  const dead = (v = 0) => (Math.abs(v) < 0.18 ? 0 : (v - Math.sign(v) * 0.18) / 0.82), pick = (a, b) => (Math.abs(a) >= Math.abs(b) ? a : b), on = (k) => !!gp.buttons[k]?.pressed;
  let ax = pick(dead(gp.axes[0]), dead(gp.axes[2])), ay = pick(dead(gp.axes[1]), dead(gp.axes[3]));
  const edge = (k, press, letgo) => { if (on(k) === !!pad.buttons[k]) return; pad.buttons[k] = on(k); if (on(k)) { lastInput = 'pad'; host?.wake(); press(); } else letgo?.(); };
  const within = focusRoot();
  if (free()) {
    if (on(14)) ax = -0.35; if (on(15)) ax = 0.35; if (on(12)) ay = -0.35; if (on(13)) ay = 0.35;
    if (ax || ay) { lastInput = 'pad'; const speed = 525 * (ui.pad / 100) * dt; movePointer(at.x + ax * Math.abs(ax) * speed, at.y + ay * Math.abs(ay) * speed); }
  }
  for (const [k, dx, dy] of [[12, 0, -1], [13, 0, 1], [14, -1, 0], [15, 1, 0]]) {
    const go = () => { if (within) moveFocus(within, within === $('settings') ? dx : 0, within === $('settings') ? dy : dx + dy); };
    edge(k, () => { go(); pad.repeatAt = t + 400; }); if (pad.buttons[k] && within && t > pad.repeatAt) { go(); pad.repeatAt = t + 110; }
  }
  edge(0, () => {
    if (within) { const el = document.activeElement; if (within.contains(el)) el.click(); else moveFocus(within, 0, 1); return; }
    if (free()) { if (watching()) { skip(); return; } movePointer(at.x, at.y); pad.held = true; down(); }
  }, () => { if (pad.held) { pad.held = false; up(false); } });
  edge(1, () => { if (panelOpen()) closePanels(); else if (userPaused) togglePause(); else if (free()) toMenu(); });
  edge(2, () => { if (free()) skip(); });
  edge(9, () => { if (panelOpen()) closePanels(); else if (running) togglePause(); });
  edge(8, () => { pad.selectAt = t; pad.selectUsed = false; }, () => { if (!pad.selectUsed && !app.classList.contains('clean')) toggleSettings(); });
  if (pad.buttons[8] && !pad.selectUsed && t - pad.selectAt > 900) { pad.selectUsed = true; toggleClean(); }
}

// --- skipping --------------------------------------------------------------------------
const watching = () => { for (const w of windows()) if (onlyWatch(w.cdPage.page) || w.cdPage.speech.watch) return true; return false; };
const skippable = () => { for (const w of windows()) if (w.cdPage.speech.line || skipTo(w.cdPage.page)) return true; return false; };
function skip() {
  if (!free()) return false;
  for (const w of windows()) {
    if (w.cdPage.speech.skip()) return true;
    const to = skipTo(w.cdPage.page); if (to) { if (w.cdPage.left) return true; w.cdPage.left = true; // Again would only start loading the next page anew.
      w.location.href = new URL(to, w.location.href).href; return true; }
  }
  return false;
}
function placeSkip() {
  const b = $('b-skip'); if (b.hidden) return; b.style.bottom = '';
  // Beside or below the picture where there is room; otherwise at the top, where the game keeps nothing. Its door is at the bottom left.
  const low = stage.clientHeight - top - H * scale; b.dataset.at = left > b.offsetWidth + 16 || low > b.offsetHeight + 16 ? 'corner' : 'top';
  const s = b.getBoundingClientRect(), r = bar.getBoundingClientRect();
  if (s.right + 8 > r.left && s.left - 8 < r.right && s.bottom + 8 > r.top && s.top - 8 < r.bottom) b.style.bottom = `${Math.ceil(stage.clientHeight - r.top + 8)}px`;
}
setInterval(() => { const hide = !(ui.skipButton && free() && skippable()); if ($('b-skip').hidden !== hide) { $('b-skip').hidden = hide; placeSkip(); } }, 120);
$('b-skip').addEventListener('click', () => { skip(); screen.focus(); });

// --- pause, F9, toolbar, settings ---------------------------------------------------------
const refresh = () => { if (!host) return; if (running && (userPaused || document.hidden || panelOpen())) { letGo(); releasePad(); host.pause(); } else host.resume(); };
function togglePause() { if (!running) return; if (!userPaused) closePanels(); userPaused = !userPaused; $('paused').hidden = !userPaused; if (userPaused && app.classList.contains('clean')) toggleClean(); refresh(); (userPaused ? $('resume') : screen).focus({ preventScroll: true }); }
document.addEventListener('visibilitychange', refresh); window.addEventListener('blur', () => { letGo(); });
$('resume').addEventListener('click', togglePause); $('b-pause').addEventListener('click', togglePause);
function toggleClean() { const clean = app.classList.toggle('clean'); if (clean) { closePanels(); if (userPaused) togglePause(); } }
const panelOpen = () => !$('settings').hidden;
function closePanels() { if (!panelOpen()) return; $('settings').hidden = true; refresh(); if (running) screen.focus({ preventScroll: true }); }
function toggleSettings() { if (panelOpen()) { closePanels(); return; } for (const b of $('extras-list').children) b.textContent = b.dataset[document.documentElement.lang]; $('settings').hidden = false; $('extras').hidden = $('s-language').hidden = !running; refresh(); $('s-res').focus({ preventScroll: true }); }
const applyVolume = () => { host?.volume(ui.mute ? 0 : ui.volume / 100); $('b-mute').textContent = ui.mute ? '🔇' : '🔊'; $('b-mute').setAttribute('aria-pressed', String(ui.mute)); };
function sync() {
  $('s-res').value = ui.res; $('s-vol').value = ui.volume; $('o-vol').textContent = `${ui.volume}%`; $('s-touch').checked = ui.touchCursor; $('s-skip').checked = ui.skipButton;
  $('s-fps').checked = ui.fps; $('fps').hidden = !ui.fps; $('s-pad').value = ui.pad; $('o-pad').textContent = `${ui.pad}%`; applyVolume();
}
const change = (id, event, set) => $(id).addEventListener(event, (e) => { set(e.target); save(); sync(); });
change('s-res', 'change', (el) => { ui.res = el.value; }); change('s-vol', 'input', (el) => { ui.volume = Number(el.value); ui.mute = false; });
change('s-touch', 'change', (el) => { ui.touchCursor = el.checked; if (!el.checked) hidePointer(); }); change('s-skip', 'change', (el) => { ui.skipButton = el.checked; });
change('s-fps', 'change', (el) => { ui.fps = el.checked; }); change('s-pad', 'input', (el) => { ui.pad = Number(el.value); });
$('b-mute').addEventListener('click', () => { ui.mute = !ui.mute; save(); applyVolume(); }); $('b-settings').addEventListener('click', toggleSettings);
$('s-close').addEventListener('click', closePanels); $('s-hide').addEventListener('click', toggleClean); $('s-language').addEventListener('click', quit);
$('b-full').addEventListener('click', () => {
  const el = document.documentElement;
  if (document.fullscreenElement || document.webkitFullscreenElement) (document.exitFullscreen || document.webkitExitFullscreen).call(document); else (el.requestFullscreen || el.webkitRequestFullscreen)?.call(el, { navigationUI: 'hide' })?.catch?.(() => {});
});
for (const extra of HIDDEN) {
  const b = document.createElement('button'); b.dataset.nl = extra.nl; b.dataset.en = extra.en;
  b.addEventListener('click', () => { const w = extra.whole ? screen.contentWindow : [...windows()].find((x) => x.name === MENU[0]); closePanels(); if (w) w.location.href = `${root}${edition}/${extra.page}`; });
  $('extras-list').append(b);
}

let frames = 0, since = performance.now();
function tick(t) { requestAnimationFrame(tick); pollPad(t); frames++; if (t - since >= 1000) { if (ui.fps) $('fps').textContent = `${Math.round((frames * 1000) / (t - since))} fps`; frames = 0; since = t; } }
sync(); layout(); requestAnimationFrame(tick);
$('chooser').querySelector(`[data-edition=${likely}]`).focus({ preventScroll: true });
window.cdGame = { ui, get host() { return host; }, get edition() { return edition; }, get running() { return running; }, packs: () => packs, windows, skip, skippable, watching, pointer, movePointer, down, up, lines: spokenLines, pages, errors, get page() { return pages.findLast((n) => n !== 'p_navigation.htm'); }, at, ready: () => started };
