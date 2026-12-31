#!/usr/bin/env node
// Speech, music and a film on a mobile connection, from an empty cache with only the long counting film cut short: ms of sound lost and refills
// that came too late, counted at every buffer the Flash player hands to the speaker.
//   quiet-audio node tools/check-slow.mjs [--lines 4g,3g] [--engine chromium] [--block]
// --block puts blocking reads in the page: the check has to fail then.
import { OUT, SITE, browser, flag, game, opt, own, player, pool, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { go, open, page, play, reach } from './player.mjs';

const LINES = { wire: {}, '4g': { delay: 70, rate: 12e6 / 8 }, '3g': { delay: 200, rate: 3e6 / 8 } };
const engine = opt('engine', 'chromium'), block = flag('block');
// A hole counts when the buffer before it still had sound in it: players that are silent or stopped do not.
function listen() {
  const heard = window.heard = { ms: 0, lost: 0, late: 0, buffers: 0, stalls: 0 }, ends = new WeakMap(), out = new WeakMap(), proto = AudioBufferSourceNode.prototype, { start } = proto, { connect } = AudioNode.prototype;
  AudioNode.prototype.connect = function (to, ...rest) { out.set(this, to); return connect.call(this, to, ...rest); };
  proto.start = function (when = 0, ...rest) {
    const to = out.get(this), was = ends.get(to), now = this.context.currentTime, at = Math.max(when, now), data = this.buffer.getChannelData(0), loud = data.some((v) => Math.abs(v) > 0.001);
    if (was?.loud && at - was.end > 0.002) { heard.lost += (at - was.end) * 1000; heard.late++; }
    if (loud) { heard.ms += this.buffer.duration * 1000; heard.buffers++; }
    ends.set(to, { end: at + this.buffer.duration, loud });
    return start.call(this, when, ...rest);
  };
}
await pool(opt('lines', '4g,3g').split(',').map((line) => async () => {
  const { check, log, finish } = results(`slow ${line} ${engine}${block ? ' block' : ''}`), server = await serve(SITE, { ...game.host, path: game.path, ...LINES[line] });
  const b = await browser(engine, { viewport: { width: 800, height: 600 } }), p = player(b.page, { engine, out: `${OUT}/slow-${line}-${engine}` });
  try {
    await b.page.addInitScript(listen); await b.page.goto(server.url); await ready(p);
    const heard = () => b.page.evaluate(() => ({ ...window.heard })); let was = await heard();
    const room = async (name) => { const h = await heard(); log(`${name}: ${((h.ms - was.ms) / 1000).toFixed(1)} s of sound, ${Math.round(h.lost - was.lost)} ms lost, ${h.late - was.late} late; ${(server.counts.bytes / 1e6).toFixed(0)} MB in`); was = h; };
    await p.press('#chooser button[data-edition=nl]');
    if (block) await b.page.evaluate((file) => { let n = 0; setInterval(() => { const x = new XMLHttpRequest(); x.open('GET', `${file}?${n++}`, false); x.send(); }, 1000); }, `${server.url}icon-512.png`);
    await p.until(() => window.cdGame.pages.includes('p003010.html') && !document.getElementById('loading').offsetParent, null, 180000, 'the opening film');
    await reach(p, 'p003040.html', 90000); await room('opening film'); await p.sleep(8000); await room('main menu');
    await go(p, 280, 170, 'p003050.html'); await p.sleep(5200); await go(p, 320, 195, 'p003052a.htm'); await p.sleep(15000); await room('counting film'); await b.page.evaluate(() => window.cdGame.skip()); // It lasts minutes.
    const r = await play(p, { listen: true, seconds: 150, done: (seen, n) => n >= 2 }); await p.sleep(3000); await room('two questions');
    check('two questions, every line heard', r.ok, `${r.moves} answers, then ${r.seen.at(-1)}`);
    await open(p, 'regular/p0030601b.htm'); const asked = Date.now();
    // WebKit asks for a press on the film when the last press was too long ago.
    let asks = true; const press = (async () => { while (asks) { await p.sleep(500); if (await b.page.evaluate(() => !document.getElementById('note').hidden)) for (const f of b.page.frames()) for (const v of await f.$$('video').catch(() => [])) if (await v.evaluate((x) => x.paused)) { log('a press on the film'); await v.click().catch(() => {}); await p.sleep(3000); } } })().catch(() => {});
    await p.until(() => [...cdGame.windows()].some((w) => [...w.document.querySelectorAll('video')].some((v) => { if (v.currentTime > 0) { window.film = v; v.addEventListener('waiting', () => heard.stalls++); } return v.currentTime > 0; })), null, 180000, 'the film'); asks = false; await press;
    log(`film starts after ${((Date.now() - asked) / 1000).toFixed(1)} s`);
    const film = await b.page.evaluate(async () => { const t = performance.now(), at = window.film.currentTime; await new Promise((ok) => setTimeout(ok, 20000)); return { wall: (performance.now() - t) / 1000, played: window.film.currentTime - at, stalls: heard.stalls }; });
    const total = await heard(), behind = Math.round((film.wall - film.played) * 1000);
    check('speech and music without holes', total.ms > 30000 && total.lost < 200 && total.late < 3, `${(total.ms / 1000).toFixed(0)} s of sound, ${Math.round(total.lost)} ms lost, ${total.late} refills late`);
    check('film without holes', behind < 200 && film.stalls < 3, `${film.played.toFixed(1)} s played, ${behind} ms behind, ${film.stalls} stalls`);
    // Impatient: choose and skip at once, also what is not there yet.
    for (const [path, name] of [['generated/p00305043.htm', 'p00305043.htm'], ['generated/p0030704.htm', 'p0030704.htm'], ['regular/p003040.html', 'p003040.html']]) { await open(p, path); await reach(p, name, 90000); await b.page.evaluate(() => window.cdGame.skip()); }
    check('choosing quickly reaches the next screen', await page(p) === 'p003040.html');
    const e = own(p.errors); check('no errors', !e.length, e.slice(0, 3).join(' | '));
  } catch (e) { await p.shot('stuck').catch(() => {}); check('run', false, `${await page(p).catch(() => '')}: ${e.message}`); }
  await b.close(); server.close(); finish({ engine, line });
}), 2);
process.exit();
