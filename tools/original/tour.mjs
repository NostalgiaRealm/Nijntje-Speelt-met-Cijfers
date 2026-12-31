#!/usr/bin/env node
// Photographs the port on the same tour as tour.htm. quiet-audio node tools/original/tour.mjs [--shots FOLDER] [--jobs 6] [--only TEXT] [--match FOLDER]
// --match: moving screens. Keeps, out of about ten seconds of pictures, the one closest to the original's picture in FOLDER.
import { mkdirSync, readFileSync, writeFileSync } from 'node:fs';
import { SITE, browser, game, opt, player, pool, ready } from '../kit/lib.mjs';
import { serve } from '../kit/serve.mjs';
import { open, toMenu } from '../player.mjs';
import { compare, decode } from '../screens.mjs';
const match = opt('match'), steps = Function(`${readFileSync(new URL('tour.js', import.meta.url), 'utf8')};return TOUR`)().filter((s) => new RegExp(opt('only', '')).test(s[0])), out = opt('shots', 'work/port');
mkdirSync(out, { recursive: true });
// The pointer, the marker, and on the question pages Miffy walking along the bottom and the dripping prize.
const MOVING = [{ box: [0, 0, 24, 24] }, { box: [0, 590, 800, 10] }, { box: [115, 495, 685, 95] }, { box: [700, 90, 80, 90] }];
const server = await serve(SITE, { ...game.host, path: game.path }); let failed = 0;
await pool(Array.from({ length: Number(opt('jobs', 6)) }, () => async () => {
  const b = await browser('chromium', { viewport: { width: 800, height: 600 } }), p = player(b.page);
  await b.page.goto(server.url); await ready(p); await toMenu(p, opt('edition', 'nl'));
  await b.page.keyboard.press('F9'); await p.sleep(4500); // Hides what the port adds; its message about F9 goes away by itself.
  for (let s; (s = steps.shift());) try {
    const [name, path, wait, act] = s, file = path.split('/').pop().toLowerCase();
    for (let i = 0; i < 4; i++) { // The page that is left may still go on to its own next page.
      await open(p, 'regular/parents_leeg.htm'); await p.sleep(1200); await open(p, path);
      if (await p.until((n) => cdGame.pages.slice(-4).includes(n), file, 8000, file).catch(() => null)) break;
    }
    await p.sleep(match ? 300 : 1500);
    if (act) await b.page.evaluate((code) => { for (const w of cdGame.windows()) if (w.name === 'main') w.eval(code); }, act);
    if (match) {
      const original = decode(readFileSync(`${match}/${name}.png`)), pictures = []; let best = null;
      for (const end = Date.now() + (wait + 6) * 1000; Date.now() < end;) { const png = await b.page.screenshot(); if (!pictures.at(-1)?.equals(png)) pictures.push(png); }
      for (const png of pictures) { const r = compare(original, decode(png), { ignore: MOVING }); if (!best || r.total < best.total) best = { ...r, png }; if (r.ok) break; }
      writeFileSync(`${out}/${name}.png`, best.png); console.log(best.ok ? 'same' : 'closest', name, best.total, `of ${pictures.length}`, best.area ?? ''); continue;
    }
    await p.sleep(wait * 1000 + 1500); await b.page.screenshot({ path: `${out}/${name}.png` });
  } catch (e) { failed++; console.log('FAIL', s[0], e.message.split('\n')[0]); }
  await b.close();
}), 9);
server.close(); console.log(`${failed} failed`); process.exit(failed ? 1 : 0);
