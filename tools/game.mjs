// Nijntje Speelt met Cijfers: what the port kit has to know about this game (tools/kit/README in Work/Ports).
import { open, page, pick, play, reach, toMenu } from './player.mjs';

const setting = (p, id, value) => p.page.evaluate(([i, v]) => { const el = document.getElementById(i); if (el.type === 'checkbox') el.checked = v; else el.value = v; for (const t of ['input', 'change']) el.dispatchEvent(new Event(t, { bubbles: true })); }, [id, value]);
async function count(p) { // Main menu, counting, the first season, five questions.
  await pick(p, 280, 170); await reach(p, 'p003050.html'); await p.sleep(5200); await pick(p, 320, 195);
  await reach(p, 'p003052a.htm'); // The film that counts to twelve comes first; play() skips it.
  return play(p, { seconds: 90 * p.patience, done: (seen, n) => n >= 5 && /_up\.htm$/.test(seen.at(-1)) });
}
export default {
  title: 'Nijntje Speelt met Cijfers', github: 'NostalgiaRealm/Nijntje-Speelt-met-Cijfers', gitlab: 'Nostalgia_Realm/Nijntje-Speelt-met-Cijfers',
  site: 'dist/web', path: '/nijntjecijfers/', live: 'https://games.nostalgiarealm.com/nijntjecijfers/', locale: 'nl-NL',
  host: { immutable: /\/(v|films)\// },
  app: { linux: 'nijntjecijfers', windows: 'NijntjeCijfers.exe', scheme: 'nijntjecijfers', profile: 'NIJNTJECIJFERS_USER_DATA' },
  // Files the original pages ask for that were never on the disc, and a film cut off because its page was left.
  // And in WebKit Ruffle's helper that keeps a hidden tab ticking; the port pauses there.
  expected: /bad HTTP response code \((429|503)\)|^Manifest: Line|status of 404|due to access control checks|Could not allocate array buffer|Unable to lock Ruffle core|avm1|Could not fetch/i,
  ready: () => !!document.querySelector('#chooser button')?.offsetParent,
  version: () => JSON.parse(document.getElementById('release').textContent).version,
  busy: () => /server is even druk|server is busy/.test(document.getElementById('net-text')?.textContent || ''),
  async first(p, check) {
    await toMenu(p); await p.shot('menu'); if (p.touch) await setting(p, 's-touch', false);
    const r = await count(p); await p.shot('counted'); check('five questions right: up a level', r.ok && r.moves === 5, JSON.stringify(r));
    if (p.turn) { await p.turn(); await p.sleep(800); await p.shot('turned'); }
    await setting(p, 's-vol', 70); return { volume: 70 };
  },
  async again(p, check, was) {
    check('the setting is kept', await p.page.evaluate(() => window.cdGame.ui.volume) === was.volume);
    await toMenu(p); check('the menu opens again', await page(p) === 'p003040.html');
  },
  async scene(p) { await toMenu(p); await open(p, 'generated/p00305011.htm'); await reach(p, 'p00305011.htm'); await p.sleep(3000); },
  async repeat(p) { await open(p, 'regular/p003040.html'); await reach(p, 'p003040.html'); await p.sleep(700); await open(p, 'generated/p00305011.htm'); await reach(p, 'p00305011.htm'); await p.sleep(1500); },
};
