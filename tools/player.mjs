// Plays the running game by itself, for the checks: reads the right answer from the game's own data (Q) and gives real mouse
// presses and drags. nextMove() runs in the page and returns the presses in the coordinates of the 800 x 600 picture.
export function nextMove(wrong) {
  for (const w of window.cdGame.windows()) {
    const Q = w.Q; if (!w.cdPage.page.match(/^p0030[578]/) || !Q?.QA?.[1]?.LA || w.cdPage.speech.line) continue;
    let dx = 0, dy = 0; for (let f = w; f !== window.cdGame.host.root(); f = f.parent) { const r = f.frameElement.getBoundingClientRect(); dx += r.left; dy += r.top; }
    const box = (layer) => layer.elm.getBoundingClientRect(), at = (x, y) => [Math.round(x + dx), Math.round(y + dy)], layers = Q.QA[1].LA;
    const mid = (l) => { const r = box(l); return at(r.left + r.width / 2, r.top + r.height / 2); };
    // The middle of the largest part of the answer map that `good` accepts.
    const spot = (rows, good) => {
      const cells = []; rows.forEach((row, y) => [...row].forEach((c, x) => { if (good(c)) cells.push([x, y]); })); if (!cells.length) return null;
      const has = new Set(cells.map(String)), depth = ([x, y]) => { let n = 0; while (n < 9 && [[n, 0], [-n, 0], [0, n], [0, -n]].every(([a, b]) => has.has(`${x + a},${y + b}`))) n++; return n; };
      return cells.reduce((a, b) => (depth(b) > depth(a) ? b : a));
    };
    if (Q.Xres) { // Jigsaw: the first piece that is not in its place.
      if (w.miffy_nextquestion) return null;
      for (const p of layers.filter((l) => l?.puz_xdest !== undefined)) {
        const x = Q.TarX + p.puz_xdest * Q.layW, y = Q.TarY + p.puz_ydest * Q.layH; if (Math.abs(p.getX() - x) < 2 && Math.abs(p.getY() - y) < 2) continue;
        const from = mid(p); return [[from, [from[0] + Math.round(x - p.getX()), from[1] + Math.round(y - p.getY())]]];
      }
      return null;
    }
    if (Q.QTRUE || w.miffy_nextquestion) return null;
    if (Q.Fba) { // Colouring: another colour each time.
      if (Q.FlFb || Q.teller >= Q.Quest.length) return null;
      if (!Q.QA[1].textdiv?.elm) return null; // Still being built.
    const r = Q.QA[1].textdiv.elm.getBoundingClientRect(); return [[at(r.left + ((Q.teller * 2 % 5) + 0.5) * r.width / 5, r.top + r.height / 2)]];
    }
    if (!Q.pattern_array) return null;
    const rows = Q.pattern_array.slice(1).filter(Boolean);
    if (Q.OptCo) { // Drag the right piece to its place.
      const p = layers[1 + Q.OpTrue.findIndex(Boolean)]; const c = spot(rows, (a) => { const k = w.miffy_Puzzle_to_hotspot_match(a); return k >= 0 && !!Q.FbTrue[k] !== wrong; }); if (!c) return null;
      const from = mid(p), x = Q.bord + (c[0] + 0.5) * Q.imgW / Q.res_hor - p.puz_w, y = (c[1] + 0.5) * Q.imgH / Q.res_vert - p.puz_h;
      return [[from, [from[0] + Math.round(x - p.getX()), from[1] + Math.round(y - p.getY())]]];
    }
    if (!Q.QA[1].textdiv?.elm) return null; // Still being built.
    const r = Q.QA[1].textdiv.elm.getBoundingClientRect(), press = (c) => [at(r.left + (c[0] + 0.5) * Q.img_width / Q.res_hor, r.top + (c[1] + 0.5) * Q.img_height / Q.res_vert)];
    if (Q.goedgebied) return Q.goedgebied.map((g) => press(spot(rows, (a) => a.toLowerCase() === g.toLowerCase())));
    const c = spot(rows, (a) => { const j = Q.Op.map((o) => o.toLowerCase().includes(a.toLowerCase())).lastIndexOf(true); return j >= 0 && !!Q.True[j] !== wrong; });
    return c && [press(c)];
  }
  return null;
}
/** Opens one of the disc's pages where the game shows its activities. Waits for the page before it: its `onunload` needs all its scripts. */
export const open = async (p, path) => {
  await p.until(() => [...window.cdGame.windows()].every((w) => w.document.readyState === 'complete'), null, 8000).catch(() => {});
  return p.page.evaluate((u) => { for (const w of window.cdGame.windows()) if (w.name === 'main') w.location.href = window.cdGame.host.root().location.href.replace(/html\/.*/, 'html/' + u); }, path);
};
/** Chooses a language and skips to the main menu. */
export async function toMenu(p, edition = 'nl') {
  await p.press(`#chooser button[data-edition=${edition}]`);
  await p.until(() => window.cdGame.pages.includes('p003010.html') && !document.getElementById('loading').offsetParent, null, 60000, 'the opening film'); await p.sleep(600);
  await p.until(() => window.cdGame.page === 'p003040.html' || (window.cdGame.skip(), false), null, 20000, 'the main menu');
  await p.sleep(3200); // The menu takes presses when its opening movement has ended (28 frames at 12 a second).
}
/** Presses a point of the 800 x 600 picture. */
export async function pick(p, x, y) { const r = await p.page.evaluate(() => { const b = document.getElementById('screen').getBoundingClientRect(); return [b.left, b.top, b.width / 800]; }); await p.press([r[0] + x * r[2], r[1] + y * r[2]]); }
/** Presses a point that opens a page; again while that page does not come, because menus take no presses during their opening movement. */
export async function go(p, x, y, name) { for (let i = 0; ; i++) { await pick(p, x, y); try { return await reach(p, name, 5000); } catch (e) { if (i > 3) throw e; } } }
export const page = (p) => p.page.evaluate(() => window.cdGame.page);
export const reach = (p, name, ms = 15000) => p.until((n) => window.cdGame.page === n, name, ms, name);
/** Plays until `done(state)`; `wrong(n)` says which answers to get wrong. Returns the pages seen. */
export async function play(p, { done, wrong = () => false, listen = false, seconds = 60, onMove }) {
  const page = p.page, seen = [], end = Date.now() + seconds * 1000; let moves = 0;
  while (Date.now() < end) {
    const s = await page.evaluate(() => ({ page: window.cdGame.page, line: window.cdGame.skippable() }));
    if (s.page !== seen.at(-1)) seen.push(s.page);
    if (done(seen, moves)) return { seen, moves, ok: true };
    if (s.line && !listen) { await page.evaluate(() => window.cdGame.skip()); await page.waitForTimeout(120); continue; }
    const move = await page.evaluate(nextMove, wrong(moves));
    if (!move) { await page.waitForTimeout(150); continue; }
    const [l, t, z] = await page.evaluate(() => { const r = document.getElementById('screen').getBoundingClientRect(); return [r.left, r.top, r.width / 800]; }), to = ([x, y]) => [l + x * z, t + y * z];
    for (const path of move) if (path.length === 1) await p.press(to(path[0])); else { await page.mouse.move(...to(path[0])); await page.mouse.down(); for (const p of path.slice(1)) await page.mouse.move(...to(p), { steps: 6 }); await page.mouse.up(); await page.waitForTimeout(80); }
    moves++; await onMove?.(moves, s.page); await page.waitForTimeout(150);
  }
  return { seen, moves, ok: false };
}
