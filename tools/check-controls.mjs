#!/usr/bin/env node
// Everything the port adds around the game: controller, pause, F9, skipping, volume, printing, leaving, touch.
//   quiet-audio node tools/check-controls.mjs [pad|page|touch|all] [--engine chromium|firefox|webkit]
import { OUT, SITE, argv, browser, game, opt, own, player, pool, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { open, page, pick, reach, toMenu } from './player.mjs';

const what = /^\w+$/.test(argv[0] || '') ? argv[0] : 'all', engine = opt('engine', 'chromium'), { check, finish } = results(`controls ${what} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path });
const film = (p) => p.until(() => cdGame.pages.includes('p003010.html') && !document.getElementById('screen').hidden, null, 40000, 'the opening film');
const jobs = {
  async pad(b, p) {
    await b.page.addInitScript(() => { const g = window.__pad = { index: 0, id: 'test', connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons: Array.from({ length: 17 }, () => ({ pressed: false, value: 0 })) }; Object.defineProperty(navigator, 'getGamepads', { value: () => [g] }); });
    await b.page.goto(server.url); await ready(p); await b.page.bringToFront();
    const button = async (n, ms = 90) => { await b.page.evaluate((k) => { __pad.buttons[k].pressed = true; }, n); await p.sleep(ms); await b.page.evaluate((k) => { __pad.buttons[k].pressed = false; }, n); await p.sleep(120); };
    const stick = async (tx, ty) => { for (let i = 0; i < 80; i++) { const [x, y] = await b.page.evaluate(() => [cdGame.at.x, cdGame.at.y]), dx = tx - x, dy = ty - y; if (Math.hypot(dx, dy) < 9) break; const n = Math.hypot(dx, dy), v = Math.min(1, 0.4 + n / 150); await b.page.evaluate(([a, c]) => { __pad.axes[0] = a; __pad.axes[1] = c; }, [dx / n * v, dy / n * v]); await p.sleep(40); } await b.page.evaluate(() => { __pad.axes[0] = __pad.axes[1] = 0; }); await p.sleep(80); };
    await button(15); await button(14); await button(0); await film(p); await p.sleep(1200); check('A starts the chosen language', true);
    await button(2); await reach(p, 'p003040.html'); await p.sleep(3200); check('X skips the opening film', true);
    await stick(620, 160); await p.shot('pad-menu'); check('the cursor becomes a hand above a picture', await b.page.evaluate(() => document.getElementById('vcursor').dataset.look) === 'hand');
    await button(0); check('stick and A open the films', await reach(p, 'p003060.htm', 5000).then(() => 1, () => 0));
    // Chrome 159 closes the tab when an element of the page before it takes part in an event (this Chromium does not).
    await b.page.evaluate(() => { for (const w of cdGame.windows()) w.addEventListener('pointerover', (e) => { if (e.relatedTarget && e.relatedTarget.ownerDocument !== w.document) window.__old = true; }, true); }); await p.sleep(3500);
    await stick(400, 300); await stick(620, 160); check('no element of the page before it is used', !await b.page.evaluate(() => window.__old));
    await button(1); check('B goes back to the main menu', await reach(p, 'p003040.html', 5000).then(() => 1, () => 0));
    await button(9); check('Start pauses', await b.page.evaluate(() => !document.getElementById('paused').hidden)); await button(9); check('Start goes on', await b.page.evaluate(() => document.getElementById('paused').hidden));
    await button(8); check('Select opens the settings', await b.page.evaluate(() => !document.getElementById('settings').hidden)); await button(13); await button(14); const v = await b.page.evaluate(() => cdGame.ui.volume); check('the volume slider follows the D-pad', v === 95, v); await button(1);
    await button(8, 1100); check('holding Select hides the buttons', !await b.page.locator('#bar').isVisible()); await button(8, 1100); check('and brings them back', await b.page.locator('#bar').isVisible());
    // Dragging a puzzle piece with A held.
    await open(p, 'generated/p00308011.htm'); await reach(p, 'p00308011.htm'); await p.sleep(1200); await button(2);
    const first = () => b.page.evaluate(() => { const w = [...cdGame.windows()].find((x) => x.name === 'main'), l = w.Q.QA[1].LA[1], r = l.elm.getBoundingClientRect(), f = w.frameElement.getBoundingClientRect(); return [r.left + r.width / 2 + f.left, r.top + r.height / 2 + f.top, w.Q.targeta.flat().filter((x) => x !== false).length]; });
    const [x, y] = await first(); await stick(x, y); await b.page.evaluate(() => { __pad.buttons[0].pressed = true; }); await p.sleep(100);
    const to = await b.page.evaluate(() => { const w = [...cdGame.windows()].find((q) => q.name === 'main'), Q = w.Q, l = Q.QA[1].LA[1], r = l.elm.getBoundingClientRect(), f = w.frameElement.getBoundingClientRect(); return [r.left - l.getX() + Q.TarX + Q.layW / 2 + f.left, r.top - l.getY() + Q.TarY + Q.layH / 2 + f.top]; });
    await stick(...to); await b.page.evaluate(() => { __pad.buttons[0].pressed = false; }); await p.sleep(400); check('A held drags a puzzle piece into the frame', (await first())[2] === 1, JSON.stringify(await first())); await p.shot('pad-puzzle');
  },
  async page(b, p) {
    await b.page.addInitScript(() => { window.print = () => { window.printed = (window.printed || 0) + 1; }; });
    await b.page.goto(server.url); await ready(p); await p.key('ArrowRight'); check('arrow keys choose a language', await b.page.evaluate(() => document.activeElement.dataset.edition) === 'en'); await p.key('ArrowLeft'); await toMenu(p);
    await open(p, 'generated/p00305011.htm'); await reach(p, 'p00305011.htm'); await p.sleep(1200); const level = () => b.page.evaluate(async () => { const a = window.__tap ??= cdGame.host.tap(), d = new Float32Array(a.fftSize); let top = 0, was = null; for (let i = 0; i < 12; i++) { a.getFloatTimeDomainData(d); if (String(d.slice(0, 40)) !== was) for (const v of d) top = Math.max(top, Math.abs(v)); if (!i) top = 0; was = String(d.slice(0, 40)); await new Promise((r) => setTimeout(r, 50)); } return top; });
    const loud = await level(); check('the question is heard', loud > 0.01, loud.toFixed(3));
    const line = () => b.page.evaluate(() => cdGame.skippable()); check('a spoken line can be skipped', await line()); await p.key('p'); await p.sleep(300); const silent = await level(); check('pause: silence', silent < 0.001, silent.toFixed(4)); await p.key('p'); await p.sleep(200);
    await p.key('Space'); check('Space skips the line', !await line()); const after = await level(); check('and the voice stops', after < 0.001, after.toFixed(4));
    await p.key('F9'); check('F9 hides every added button', !await b.page.locator('#bar').isVisible() && !await b.page.locator('#b-skip').isVisible()); await p.key('F9');
    await open(p, 'generated/p0030501_finalgood.htm'); await reach(p, 'p0030501_finalgood.htm'); await p.sleep(1500); await pick(p, 425, 180); await p.until(() => window.printed, null, 8000, 'the print').catch(() => 0);
    check('a colouring page is printed once, with its picture', await b.page.evaluate(() => window.printed === 1 && document.querySelectorAll('#paper img').length === 1 && document.querySelector('#paper img').naturalWidth > 300)); await reach(p, 'p003050.html'); await b.page.emulateMedia({ media: 'print' }); await p.shot('paper'); await b.page.emulateMedia({ media: 'screen' });
    await open(p, 'regular/end_short.htm'); await reach(p, 'end_short.htm'); await p.sleep(6000); await pick(p, 350, 354); check('leaving through the door ends at the language screen', await p.until(() => !cdGame.running && !document.getElementById('chooser').hidden, null, 9000, 'the language screen').catch(() => 0));
    await toMenu(p, 'en'); check('the other language starts', await b.page.evaluate(() => cdGame.edition === 'en' && document.title) === 'Miffy Plays with Numbers');
  },
  async touch(b, p) {
    await b.page.goto(server.url); await ready(p); await b.page.locator('[data-edition=nl]').tap(); await film(p); await p.sleep(1200); await p.shot('touch-film');
    const at = () => b.page.evaluate(() => [cdGame.at.x, cdGame.at.y]), box = await b.page.locator('#screen').boundingBox(), z = box.width / 800, mid = [box.x + box.width / 2, box.y + box.height / 2]; const cdp = await b.context.newCDPSession(b.page), send = (type, x, y) => cdp.send('Input.dispatchTouchEvent', { type, touchPoints: type === 'touchEnd' ? [] : [{ x, y }] });
    const slide = async (tx, ty) => { for (let k = 0; k < 6; k++) { const [x, y] = await at(), dx = (tx - x) * z, dy = (ty - y) * z; if (Math.hypot(dx, dy) < 1.5) return; await send('touchStart', ...mid); for (let i = 1; i <= 6; i++) { await send('touchMove', mid[0] + (dx + Math.sign(dx) * 0) * i / 6, mid[1] + dy * i / 6); await p.sleep(16); } await send('touchEnd'); await p.sleep(60); } }, tap = async () => { await send('touchStart', ...mid); await p.sleep(60); await send('touchEnd'); await p.sleep(120); };
    await tap(); check('a tap skips the opening film', await reach(p, 'p003040.html', 8000).then(() => 1, () => 0)); await p.sleep(3200);
    await tap(); check('the first tap explains and presses nothing', await page(p) === 'p003040.html' && await b.page.evaluate(() => !document.getElementById('note').hidden)); await p.shot('touch-hint');
    await slide(280, 170); const [x, y] = await at(); check('sliding moves the cursor', Math.hypot(x - 280, y - 170) < 14, `${x.toFixed(0)},${y.toFixed(0)}`); await tap(); check('a tap opens counting', await reach(p, 'p003050.html', 5000).then(() => 1, () => 0));
    const small = await b.page.evaluate(() => [...document.querySelectorAll('#bar button')].filter((e) => e.getBoundingClientRect().width < 44 || e.getBoundingClientRect().height < 44).length); check('buttons are at least 44 points', !small);
    await b.page.setViewportSize({ width: 390, height: 780 }); await p.sleep(600); await p.shot('touch-upright'); const r = await b.page.locator('#screen').boundingBox(); check('upright: the full width is used', Math.abs(r.width - 390) < 1);
  },
};
await pool(Object.entries(jobs).filter(([k]) => what === 'all' || k === what).filter(([k]) => engine === 'chromium' || k !== 'touch').map(([k, job]) => async () => {
  const b = await browser(engine, k === 'touch' ? { phone: true } : { viewport: { width: 1000, height: 600 } }), p = player(b.page, { engine, touch: k === 'touch', out: `${OUT}/controls-${engine}` });
  try { await job(b, p); const e = own(p.errors); check(`${k}: no errors`, !e.length, e.slice(0, 3).join(' | ')); } catch (e) { check(k, false, e.message); await p.shot(`stuck-${k}`); }
  await b.close();
}), 3);
server.close(); finish(); process.exit();
