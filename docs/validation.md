# Validation

How to repeat each check, and the results of 31 December 2026. Films, sound on a mobile line, browsers, phone screens, controls, website update and the packages were
run on 1.0.1 (the sound check just before its version number was set), the rest on 1.0.0: only the start of films changed. Start everything that can sound through `quiet-audio` (AGENTS.md).
"Passed" covers what the check does and no more. Summary and differences: [functional-parity.md](functional-parity.md).

The kit checks play the same round: main menu, counting, spring, the counting film skipped, five questions right, the step up in level, a
changed setting, everything closed and opened again.

| Check | Command | Result |
|---|---|---|
| Browsers | `node tools/kit/check-browsers.mjs` | passed in Playwright Chromium, Firefox and WebKit |
| Phone screens | the same with `--engines webkit,chromium --phone`, turned halfway | passed |
| Controls | `node tools/check-controls.mjs` | 32 of 32 in Chromium: touch cursor, simulated controller, pause with silence, skip with the voice stopping, F9, printing one page, leaving, the other language |
| Activities to the end | `node tools/check-play.mjs` | 67 of 67 in each language: every question set, jigsaw and colouring picture to its end, 39 other pages opened |
| Screens | `npm run check:screens` | 184 screens compared with the original, see below |
| Busy server | `node tools/kit/check-limit.mjs` | played through with 8 requests per 4 seconds: 429, 429 with `Retry-After`, 503; and with 12 answers cut in half. 12 requests to the start screen and 24 in all without a limit |
| Website update | `node tools/kit/check-upgrade.mjs --old … --new dist/web` | from 1.0.0 to 1.0.1, passed in Chromium |
| Speed | `node tools/kit/check-speed.mjs` | 1.24 ms of processor time per picture (4 or less is enough), memory level over repeated play |
| Films | `node tools/check-films.mjs`, also with `--refuse` | the first second of all four films in both languages in Chromium, Firefox and WebKit. In 1.0.0 every film stayed black in WebKit on Linux |
| Sound on a mobile line | `node tools/check-slow.mjs`; `--engine firefox --lines 4g`, the same for webkit | simulated lines, not a real phone: 0 ms lost and 0 refills late in 58 to 59 s of sound; 20 s of film without a stall. 4G in all three, 3G in Chromium. With `--block` it fails, as it should |
| Android | `node tools/kit/check-android.mjs` | passed in Chrome 159 on an Android 15 emulator with real taps: five questions, phone turned, closed and opened again |
| Linux packages | `node tools/kit/check-app.mjs --exe FILE` | 6 of 6 for the tar.gz and the AppImage; nothing asked from outside the app |
| Windows packages | `tools/kit/check-wine.sh SETUP ZIP NEW_FOLDER` | setup and zip under Wine 11.23: visible first screen at both cold starts, the round played, closed and played again with the setting kept |
| macOS packages | made by `tools/kit/dist-mac.mjs` | signatures and contents compared. **Never started** |

## Screens

Both CD-ROMs ran in Internet Explorer 5 with Flash Player 5 on Windows 98 (86Box, 800 x 600, 16-bit colour). `tools/original/tour.htm`
walked past 92 screens per language, and `tour.mjs` past the same screens in the port. For pages that move, the port took a series and
the picture of the same moment was kept. `docs/screens.json` lists every screen, its pictures and each deliberate difference.

Found and corrected this way: number circles 1 pixel off (Internet Explorer cut half pixels off), the films menu 9 pixels too high, the
margins of the parents' pages, the spread of its icons, an arrow in the wrong column, and the arrow under the films 7 pixels too high.

## Found by the Android check

Chrome 159 closed the tab ("Aw, Snap!") at the second press by touch or controller. `source/cdweb/pointer.js` compared frames by their
window, which stays the same when a frame opens another page, and passed an element of the closed page along. Playwright's Chromium did not
crash, so `check-controls.mjs` now looks at the event itself; that check fails on the old code. The WebGL renderer also took 5 to 14 seconds
per page to start on this phone. With canvas it takes about a third of a second.

The Windows check first reported a lost setting. Its `window.close()` reached the disc's own "close the window", which ends at the language
screen, so the app was still open when Wine was stopped. The check now closes the app itself and sees that it is gone.

## Unresolved

The colours inside the four films. The port shows the colours that FFmpeg decodes from the disc's Cinepak files. On the
emulated Windows 98 PC they were different, for instance orange (224, 125, 48) where the file decodes to (213, 79, 19). The green value there
seems to miss one part of the colour conversion, which points to the emulated video card. That was not proven.
