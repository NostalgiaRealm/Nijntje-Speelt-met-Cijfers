# Hidden and unused content

How this was found: every link, script address and Flash name in the pages, scripts and films of both discs was followed from the first
page (`original-game-decompiled/PAGES.md`). There is no developer menu, cheat or debug key in the scripts.

## Can be opened in the port

Settings, "Hidden on the CD-ROM" ("Verborgen op de cd-rom"). Closed by default; nothing changes in the normal game.

| Page | Content |
|---|---|
| `regular/p00310111.html` | another closing screen, with music. No page leads to it |
| `generated/intraquesttest.html` | the makers' test page for the question engine |

## Only on the disc

| File | Why it is not offered |
|---|---|
| `p003050333w-versie2.swf` | a second recording of one spoken line; the page uses the other |
| `p003001.html`, `p003101.html` and its frames | an older start and end. They point to files that are not on either disc |
| `P_underlayer.htm`, `test.html`, `lib/web/` | empty or authoring files |
| `_finalwrong` pages of the four seasons | nothing links to them, and three of their spoken lines were never on a disc. The game uses one shared page |
| Flash 5 installers (`flash32.exe`, `installaxflash.exe`, `flashactivexinstaller.exe`) | third-party installers, left out of this repository. SHA-256 in `original-game-decompiled/README.md` |
