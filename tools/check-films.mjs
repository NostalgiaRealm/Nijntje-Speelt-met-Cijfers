#!/usr/bin/env node
// Opens the four films in both editions: the picture has to move, also when the browser refuses the file from memory.
//   quiet-audio node tools/check-films.mjs [--engines chromium,firefox,webkit] [--refuse]
// --refuse breaks the film in memory, so that every browser has to use its address.
import { OUT, SITE, browser, flag, game, opt, own, player, pool, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { open, toMenu } from './player.mjs';

const refuse = flag('refuse'), server = await serve(SITE, { ...game.host, path: game.path });
await pool(opt('engines', 'chromium,firefox,webkit').split(',').flatMap((engine) => ['nl', 'en'].map((edition) => async () => {
  const { check, finish } = results(`films ${engine} ${edition}${refuse ? ' refuse' : ''}`), b = await browser(engine, { viewport: { width: 800, height: 600 } }), p = player(b.page, { engine, out: `${OUT}/films-${engine}-${edition}` });
  try {
    if (refuse) await b.page.addInitScript(() => { const make = URL.createObjectURL; URL.createObjectURL = (blob) => make.call(URL, /^video/.test(blob.type) ? new Blob(['x'], { type: blob.type }) : blob); });
    await b.page.goto(server.url); await ready(p); await toMenu(p, edition);
    for (const n of [1, 2, 3, 4]) {
      const page = `p003060${n}b.htm`; await open(p, `regular/${page}`);
      const video = async () => { for (const f of b.page.frames()) if (f.url().includes(page)) { const v = await f.$('video'); if (v) return v; } };
      let v, s, tapped = false; for (const end = Date.now() + 10000; Date.now() < end; await p.sleep(300)) {
        v = await video().catch(() => null); if (!v) continue;
        s = await v.evaluate((x) => ({ at: x.currentTime, wide: x.videoWidth, paused: x.paused, error: x.error?.code, memory: x.src.startsWith('blob:') })).catch(() => null);
        if (s?.at > 1) break;
        if (s?.paused && await b.page.evaluate(() => !document.getElementById('note').hidden)) { tapped = true; await v.click().catch(() => {}); }
      }
      check(`film ${n}`, s?.at > 1 && s.wide > 0, JSON.stringify({ ...s, tapped })); await p.shot(`film-${n}`);
    }
  } catch (e) { check('run', false, e.message); await p.shot('stuck').catch(() => {}); }
  const e = own(p.errors); check('no errors', !e.length, e.slice(0, 3).join(' | ')); await b.close(); finish();
})), 6);
console.log(`${server.counts.all} requests, ${(server.counts.bytes / 1e6).toFixed(0)} MB`); server.close(); process.exit();
