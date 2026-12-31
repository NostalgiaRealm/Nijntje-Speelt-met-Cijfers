# Comparison with the original

What was checked, what differs from the 2003 CD-ROMs and what is still open. Full parity is not claimed.

## What was played

| Activity | How | Languages |
|---|---|---|
| Counting and sums, spring, level 2 | five questions right, up a level | nl in every browser and package below, en in Chromium |
| Counting and sums, all twelve question sets | all right answers; levels 1 and 2 up a level, level 3 to the closing page | nl and en, Chromium |
| Colouring | all four pictures, four areas coloured, on to the menu | nl and en, Chromium |
| Jigsaws | all twelve solved | nl and en, Chromium |
| Films, parents' pages, leaving | opened, compared on pictures, films started | nl and en |

Browsers and packages: Playwright Chromium, Firefox and WebKit, phone screens in Chromium and WebKit, Chrome on an Android 15 emulator, the Linux
packages, and the Windows packages under Wine. Results per check: [validation.md](validation.md).

**Not tested:** native Windows, macOS (never started), a real phone or tablet, Safari on Apple hardware, a real controller, a real printer,
and the four films to their end.

## Deliberate differences

- A language screen at every start, because the port holds both editions.
- Added around the game: pause, skipping, a controller, a cursor for touch, settings. F9 hides all of it.
- The text of the parents' pages uses the visitor's own Arial-like font. Lines are 15 instead of 16 pixels high.
- The check for the Flash plug-in and its installers are left out. Ruffle plays the films.
- The door ends at the language screen instead of closing Internet Explorer.
- No vibration: the original has none, and no console version is known.

## Known limits

- Firefox private windows have no service worker, so the game cannot start there. The page says so.
- Safari can show a hairline between two pictures that touch, at window sizes that are not a whole multiple of 800 x 600.
- A small film, such as the green arrow, can show its own white background for about a tenth of a second when a page opens.
- After a press on an answer, the green dot stands 1 or 2 pixels lower than in the original.

## Open

The colours inside the four films: [validation.md](validation.md#unresolved).

## Left as it is on the disc

- The English page "Four games in spring, summer, austumn and winter" keeps its spelling mistake.
- Pages and files nothing leads to: [hidden-content.md](hidden-content.md).
