// A2 Racer II: a C engine on the page's own thread. The kit was tried with this file on releases 1.0.0 and 1.0.1.
const M = { MENU: 1, NAME: 2, FILM: 3, DRIVE: 4, QUESTION: 6 };
const mode = (p) => p.page.evaluate(() => window.a2racer2?.engine?.mode() ?? -1);
const at = (p, list, ms, what) => p.until((l) => l.includes(window.a2racer2?.engine?.mode()), [list].flat(), ms, what);
const saved = (p) => p.page.evaluate(() => {
  const f = JSON.parse(localStorage.getItem('a2racer2:save:nl') || '{}')['SLOTS.RAS']; if (!f) return null;
  const b = Uint8Array.from(atob(f), (c) => c.charCodeAt(0)), v = new DataView(b.buffer);
  return { name: String.fromCharCode(...b.slice(8, 18)).split('\0')[0], stage: v.getInt32(0x16, true), money: v.getInt32(0x1e, true) };
});
const car = (p) => p.page.evaluate(() => { const m = a2racer2.engine.module, i = m._a2_page_car() >> 2; return [...m.HEAPF32.slice(i, i + 12)]; });
async function choose(p) { await p.press('#chooser button[data-edition=nl]'); await at(p, [M.FILM, M.MENU, M.NAME], 60000, 'the game after the chooser'); }
async function newPlayer(p) {
  for (let i = 0; i < 40 && await mode(p) !== M.NAME; i++) await p.key(await mode(p) === M.MENU ? 'Enter' : 'e', 500);
  await at(p, M.NAME, 10000, 'the name screen'); await p.sleep(500);
  if (p.touch) { for (const n of [0, 1, 2]) await p.press(`#name-keyboard button >> nth=${n}`); await p.shot('name'); await p.press('#name-keyboard button >> nth=-1'); } else { await p.type('Ada'); await p.key('Enter'); }
  await at(p, M.MENU, 30000, 'the menu');
}
async function race(p) {
  for (let i = 0; i < 12 && await mode(p) === M.MENU; i++) await p.key('Enter', 700);
  await at(p, M.DRIVE, 60000, 'the race');
  await p.until(() => { const m = a2racer2.engine.module; return m.HEAPF32[m._a2_page_car() >> 2] > 0; }, null, 60000, 'green lights');
}
async function drive(p, ms = 3000, wheel = p.touch) {
  const a = await car(p); if (wheel) { await p.press('canvas', 0.5, 0.35); await p.sleep(400); await p.hold('#wheel', ms, 0.5, 0.06); } else { await p.page.keyboard.down('ArrowUp'); await p.sleep(ms); await p.page.keyboard.up('ArrowUp'); }
  const b = await car(p); return Math.hypot(b[1] - a[1], b[3] - a[3]) / 10;
}
async function leave(p) { await p.key('Escape', 500); await at(p, M.QUESTION, 5000, 'the question'); await p.key('j', 700); for (let i = 0; i < 20 && await mode(p) !== M.MENU; i++) await p.key('Enter', 700); }

export default {
  title: 'A2 Racer II', github: 'NostalgiaRealm/A2-Racer-II', gitlab: 'Nostalgia_Realm/A2-Racer-II',
  site: 'dist/web', path: '/a2racer2/', live: 'https://games.nostalgiarealm.com/a2racer2/', locale: 'nl-NL',
  host: { immutable: /\/(src|engine|data)\// },
  app: { linux: 'a2racer2', windows: 'a2racer2.exe', scheme: 'a2racer2', profile: 'A2RACER2_USER_DATA' },
  expected: /disallowed MIME type|input is ended without reaching the stream end/, // Firefox's words for refused scripts and short packs
  ready: () => !!document.querySelector('#chooser button')?.offsetParent,
  version: () => JSON.parse(document.getElementById('release').textContent).version,
  busy: () => /server is druk|server is busy/.test((document.getElementById('loading-text')?.textContent || '') + (document.getElementById('notice')?.textContent || '')),
  memory: () => a2racer2.engine.module.HEAPU8.length,
  async first(p, check) {
    await choose(p); await newPlayer(p); await p.shot('menu');
    await p.page.evaluate(() => a2racer2.settings.set('fps', true));
    await race(p); const far = await drive(p); await p.shot('race'); check('the car drives', far > 10, `${far.toFixed(0)} m`);
    if (p.turn) { await p.turn(); const more = await drive(p); await p.shot('race-turned'); check('after turning the phone it still drives', more > 10, `${more.toFixed(0)} m`); }
    await leave(p); await p.sleep(600); const s = await saved(p); check('the player is saved', !!s?.name, JSON.stringify(s)); return s;
  },
  async again(p, check, was) {
    check('progress is kept', JSON.stringify(await saved(p)) === JSON.stringify(was), JSON.stringify(await saved(p)));
    await choose(p); check('the setting is kept', await p.page.evaluate(() => a2racer2.settings.get('fps')) === true);
    for (let i = 0; i < 40 && await mode(p) !== M.MENU; i++) await p.key('e', 500);
    check('the menu knows the player', await mode(p) === M.MENU);
  },
  async scene(p) { await choose(p); await newPlayer(p); await race(p); await p.page.keyboard.down('ArrowUp'); },
  async repeat(p) { await p.page.keyboard.up('ArrowUp'); await leave(p); await race(p); await drive(p, 1500, false); },
};
