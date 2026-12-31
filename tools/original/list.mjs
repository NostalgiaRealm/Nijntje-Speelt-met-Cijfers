// Writes docs/screens.json from the tour and the pictures: node tools/original/list.mjs   (then: npm run check:screens)
import { existsSync, readFileSync, writeFileSync } from 'node:fs';
const root = new URL('../../', import.meta.url), tour = Function(`${readFileSync(new URL('tour.js', import.meta.url), 'utf8')};return TOUR`)();
const box = (b, why) => ({ box: b, why });
const frame = [box([0, 0, 24, 24], "the PC's mouse pointer, parked in the corner"), box([0, 590, 800, 10], "the edge of the emulated screen and the tour's own mark")];
const walk = [box([115, 495, 685, 95], 'Miffy walks along the bottom and bounces her ball on a clock of her own'), box([700, 90, 80, 90], 'the ice cream drips on a clock of its own')];
const extra = (n, e) => {
  if (/^question-..$|^answer-/.test(n)) return { ignore: [...frame, ...walk, ...(n === 'answer-right' ? [box([245, 322, 28, 28], 'the green dot where the answer was pressed stands 1 or 2 pixels lower in the port')] : [])] };
  if (/^film-.$/.test(n)) return { ignore: [...frame, box([267, 185, 320, 240], "the film itself: its colours come out differently on the emulated PC than the disc's frames decode; the port follows the decoded frames (docs/validation.md)")] };
  if (n === 'parents-03' && e === 'en') return { ignore: frame, difference: "as the other parents' pages; the arrow also points at another level: a level is stored when the voice after a right answer ends (4.4 to 4.9 seconds, both languages), and the walk past the screens left that page at about that moment" };
  if (/^parents/.test(n)) return { ignore: frame, difference: "text in the visitor's own Arial-like font with modern smoothing, with lines 15 instead of 16 pixels high, so words can break elsewhere and what stands under a text sits a little higher; pictures, margins and columns were laid side by side and match" };
  if (/^colouring$|^puzzles-/.test(n)) return { ignore: frame, difference: 'the edges of small pictures inside the Flash film are smoothed a little differently by Ruffle; position, shapes and colours are the same' };
  if (/^level-/.test(n)) return { ignore: frame, difference: 'the picture is a step of the animation away from the original; the rain, the bicycle and the ice cream never stand still' };
  if (/^counting-film-/.test(n)) return { ignore: frame, difference: 'every drawing of this film trembles; the edges are smoothed a little differently by Ruffle. Position, shapes and colours are the same' };
  return { ignore: frame };
};
const screens = ['nl', 'en'].flatMap((e) => tour.map(([n, page, wait, act]) => {
  const id = e === 'nl' ? n : `en-${n}`;
  return { id, source: `html/${page}`, how: `the tour opens this page${act ? ', presses or fills in there,' : ''} and takes the picture ${wait ? `after ${wait} s or more` : 'at once'}; moving pages: the port's picture of the same moment`, reference: `screens/original/${id}.png`, port: `screens/port/${id}.png`, ...extra(n, e) };
})).filter((s) => existsSync(new URL(`docs/${s.reference}`, root)));
const none = (why) => ({ none: why });
writeFileSync(new URL('docs/screens.json', root), JSON.stringify({
  reference: 'Both discs (nl, en) in Internet Explorer 5 with Flash Player 5 on Windows 98 (86Box), 800x600 in 16-bit colour, opened by tools/original/tour.htm',
  port: "The browser build in Playwright Chromium at 800x600, the port's own buttons hidden with F9 (tools/original/tour.mjs)",
  gamma: 1, screens,
  replaced: [{ original: 'Windows Media Player object on the film pages', port: 'source/cdweb/compat.js (film)', screens: ['film-1', 'film-2', 'film-3', 'film-4'] }],
  behavior: [
    { id: 'question-lines', source: 'Q.Vraag in html/generated/items/p003050*1.js', how: 'open the first question of every season and level, and note the first spoken film that starts', reference: 'behavior/original/question-lines.json', port: 'behavior/port/question-lines.json', evidence: 'read from the item scripts' },
  ],
  cases: {
    'first-start': ['menu'], 'every-menu': ['menu', 'counting', 'colouring', 'puzzles-1', 'puzzles-2', 'puzzles-3', 'films', 'parents'], settings: ['parents-03'],
    'in-game-menu': none('the original has no pause or Escape menu, only the house, Miffy and the door in the bar on the left'), quit: ['leave', 'goodbye'], failure: ['answer-wrong', 'three-times-wrong', 'level-down-1'],
    result: ['answer-right', 'all-right-1', 'level-up-1', 'puzzle-11-solved'], 'finished-game': none('the game has no completed state; the level is the only thing it remembers'), reward: ['all-right-1', 'all-right-2', 'all-right-3', 'all-right-4'],
    'full-list': none('no list of the game has more rows than fit'), 'longest-text': ['parents-02_1', 'parents-04', 'parents-12'], 'control-states': ['colouring-1-red', 'answer-right', 'parents-03'],
    'new-save': none("the game's own scripts store the level in cookies and run unchanged; the parents' page parents-03 shows the same starting level (middle) in both"), 'player-name': none('the game never asks for or shows a name'), sounds: ['question-lines'],
    'given-once': none('there are no prizes, unlocks or payments that are kept'), 'every-win': none('winning only moves the level up; nothing is owned'), 'shop-and-locks': none('everything is open from the start'), 'old-save': none('this is the first release of the port'),
    'unused-files': none('the original pages open every file themselves; files no page asks for are in docs/hidden-content.md'),
  },
}, null, 1) + '\n');
console.log(screens.length, 'screens');
