# Validation

How to repeat each check, and the results of 31 December 2026 for 1.0.0. Start everything that can sound through `quiet-audio` (AGENTS.md).
"Passed" covers what the check does and no more. Summary and differences: [functional-parity.md](functional-parity.md).

The kit checks play the same round: main menu, counting, spring, the counting film skipped, five questions right, the step up in level, a
changed setting, everything closed and opened again.

| Check | Command | Result |
|---|---|---|
| Browsers | `node tools/kit/check-browsers.mjs` | passed in Playwright Chromium, Firefox and WebKit |
| Phone screens | the same with `--engines webkit,chromium --phone`, turned halfway | passed |
| Controls | `node tools/check-controls.mjs` | 31 of 31 in Chromium: touch cursor, simulated controller, pause with silence, skip with the voice stopping, F9, printing one page, leaving, the other language |
| Activities to the end | `node tools/check-play.mjs` | see the table in [functional-parity.md](functional-parity.md) |
| Screens | `npm run check:screens` | 184 screens compared with the original, see below |
| Busy server | `node tools/kit/check-limit.mjs` | played through with 8 requests per 4 seconds: 429, 429 with `Retry-After`, 503; and with 12 answers cut in half. 24 requests without a limit |
| Website update | `node tools/kit/check-upgrade.mjs --old … --new dist/web` | passed in Chromium. There is no earlier release, so this build was presented as 0.9.0 first |
| Speed | `node tools/kit/check-speed.mjs` | SPEED |
| Android | `node tools/kit/check-android.mjs` | ANDROID |
| Linux packages | `node tools/kit/check-app.mjs --exe FILE` | 6 of 6 for the tar.gz and the AppImage; nothing asked from outside the app |
| Windows packages | `tools/kit/check-wine.sh SETUP ZIP NEW_FOLDER` | WINE |
| macOS packages | made by `tools/kit/dist-mac.mjs` | signatures and contents compared. **Never started** |

## Screens

Both CD-ROMs ran in Internet Explorer 5 with Flash Player 5 on Windows 98 (86Box, 800 x 600, 16-bit colour). `tools/original/tour.htm`
walked past 92 screens per language, and `tour.mjs` past the same screens in the port. For pages that move, the port took a series and
the picture of the same moment was kept. `docs/screens.json` lists every screen, its pictures and each deliberate difference.

Found and corrected this way: number circles 1 pixel off (Internet Explorer cut half pixels off), the films menu 9 pixels too high, the
margins of the parents' pages, the spread of its icons, an arrow in the wrong column, and the arrow under the films 7 pixels too high.

**Unresolved:** the colours inside the four films. The port shows the colours that FFmpeg decodes from the disc's Cinepak files. On the
emulated Windows 98 PC they were different, for instance orange (224, 125, 48) where the file decodes to (213, 79, 19). The green value there
seems to miss one part of the colour conversion, which points to the emulated video card. That was not proven.
