#!/usr/bin/env node
// Photographs the port on the same tour as tour.htm. quiet-audio node tools/original/tour.mjs [--shots FOLDER] [--jobs 6] [--only TEXT]
import { mkdirSync, readFileSync } from 'node:fs';
import { SITE, browser, game, opt, player, pool, ready } from '../kit/lib.mjs';
import { serve } from '../kit/serve.mjs';
import { open, toMenu } from '../player.mjs';
const steps = Function(`${readFileSync(new URL('tour.js', import.meta.url), 'utf8')};return TOUR`)().filter((s) => s[0].includes(opt('only', ''))), out = opt('shots', 'work/port');
mkdirSync(out, { recursive: true });
const server = await serve(SITE, { ...game.host, path: game.path }); let failed = 0;
await pool(Array.from({ length: Number(opt('jobs', 6)) }, () => async () => {
  const b = await browser('chromium', { viewport: { width: 800, height: 600 } }), p = player(b.page);
  await b.page.goto(server.url); await ready(p); await toMenu(p, opt('edition', 'nl'));
  await b.page.keyboard.press('F9'); await p.sleep(4500); // Hides what the port adds; its message about F9 goes away by itself.
  for (let s; (s = steps.shift());) try {
    const [name, path, wait, act] = s, file = path.split('/').pop().toLowerCase();
    await open(p, path); await p.until((n) => cdGame.pages.includes(n), file, 15000, file); await p.sleep(1500);
    if (act) await b.page.evaluate((code) => { for (const w of cdGame.windows()) if (w.name === 'main') w.eval(code); }, act);
    await p.sleep(wait * 1000 + 1500); await b.page.screenshot({ path: `${out}/${name}.png` });
  } catch (e) { failed++; console.log('FAIL', s[0], e.message.split('\n')[0]); }
  await b.close();
}), 9);
server.close(); console.log(`${failed} failed`); process.exit(failed ? 1 : 0);
