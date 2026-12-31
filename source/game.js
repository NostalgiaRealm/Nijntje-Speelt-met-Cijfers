// Nijntje Speelt met Cijfers (2003): everything the general layer has to know about this game.
export const SIZE = [800, 600];
export const EDITIONS = {
  nl: { name: 'nederlands', title: 'Nijntje Speelt met Cijfers' },
  en: { name: 'english', title: 'Miffy Plays with Numbers' },
};
export const FIRST = 'html/regular/buitenfs_mainholder.htm';
export const MENU = ['main', 'html/regular/p003040.html']; // The house in the bar on the left.
// Pages without a spoken line of their own that can still be skipped, and where that leads: the same place as their end.
const NEXT = {
  'p003010.html': 'p003020.html', // The opening film.
  'p00310111.html': 'binnenfs_home.htm', // Hidden closing screen: back to the menu.
  'end.htm': 'end_short.htm', // The goodbye, as the disc's own skip button there.
  ...Object.fromEntries([1, 2, 3, 4].flatMap((n) => [[`p003060${n}a.htm`, `p003060${n}b.htm`], [`p003060${n}b.htm`, '../generated/p003060.htm']])),
};
export const skipTo = (page) => NEXT[page] || null;
// Where nothing else can be pressed, a press anywhere skips too.
export const onlyWatch = (page) => /^p003010\.html$|^p00310111\.html$|^p003060\da\.htm$/.test(page);
// Places where Internet Explorer divided tables or lines in another way: measured in the running original (docs/screens.json).
export const LAYOUT = {
  'parents_01.htm': 'td[height="5"] { height: 24px } td[height="49"] { height: 62px }', // Spread over all rows, not only the last.
  'parents_06b.htm': 'td[width="156"] { width: 100% } td[width="50"] { min-width: 50px }',
  ...Object.fromEntries([1, 2, 3, 4].map((n) => [`p003060${n}b.htm`, 'a img { position: relative; top: 7px }'])), // Its empty lines were a little taller.
};
// Pages on the disc that nothing in the game leads to (docs/hidden-content.md).
export const HIDDEN = [
  { page: 'html/regular/p00310111.html', whole: true, nl: 'Ander slotscherm met muziek', en: 'Other closing screen with music' },
  { page: 'html/generated/intraquesttest.html', nl: 'Testpagina van de makers', en: "The makers' test page" },
];
