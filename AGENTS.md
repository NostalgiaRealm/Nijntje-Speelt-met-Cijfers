# Nijntje Speelt met Cijfers (2003, PC): guide for assistants

Port of a children's CD-ROM made of web pages and Flash, in Dutch and English, to the browser and desktop. Read
[docs/request.txt](docs/request.txt) for the assignment and `/home/rick/Documents/Work/Ports/AGENTS.md` for the shared
rules; the shared rules win.

## How it works

`source/web/index.html` → `source/web/main.js` (language screen, downloads, input, settings) → an 800 x 600 frame that
opens the disc's own first page. The pages run unchanged at real addresses under `v/<version>/cd/<nl|en>/`:

1. `tools/packs.mjs` packs the disc's files into a few gzip downloads and stores what both editions share once.
2. `source/cdweb/worker.js` (service worker) answers every request below `cd/` from those packs, which the page holds.
3. `source/cdweb/compat.js` runs first in every original page (the packer adds that one line): the parts of Internet
   Explorer the scripts use, cookies, films, pausing, and which spoken line can be skipped.
4. Ruffle plays the original `.swf` files.

No rewritten game logic. A fault is traced in the original page or script first.

## Map

| Path | What |
|---|---|
| `game-data/nl`, `game-data/en`, `game-data/films` | the discs' own files; the AVI films encoded once (`tools/films.sh`) |
| `original-game-decompiled/` | page map, Flash scripts, starter programs; start with its README |
| `source/cdweb/` | general layer for page-and-Flash discs: nothing about this game in it |
| `source/game.js` | everything the general layer has to know about this game |
| `source/web/` | the page around it; `texts.js` has every added text (nl, en) |
| `tools/kit/`, `tools/game.mjs` | port kit from Work/Ports and this game's part for it |
| `tools/player.mjs` | plays the activities by itself, from the answers in the game's own data |
| `tools/original/` | the walk past every screen, the same in the original and the port; `list.mjs` writes `docs/screens.json` |
| `electron/`, `deploy/` | desktop app; `package.sh` makes every release file, `stage-server.sh` and `setup-all.sh` publish the website |
| `docs/` | screens, tested scope, hosting, hidden content, reuse |

## Commands

| Task | Command |
|---|---|
| Build | `npm ci`, `npm run build` → `dist/web` |
| Release files | `deploy/package.sh` → `release/<version>/` (rebuilds `dist/web`: not while a check uses it) |
| Checks | see [docs/validation.md](docs/validation.md); start everything through `references/quiet-audio/quiet-audio` |

## Rules that are easy to miss

- Original discs are read-only. Never write in `/mnt/Storage/Cloud/YouTube/Games/` except the game's `Tools/` folder.
- No sound or window on the desktop: `references/quiet-audio/quiet-audio` and a hidden display.
- A relative address set from code counts from the page whose code started it. Call into an original page through its own
  timer or event, never straight from the page around it.
- Places where Internet Explorer laid a page out differently stand in `LAYOUT` in `source/game.js`.
- A frame keeps its window when it opens another page: compare documents (docs/reuse.md). Try input changes in real Chrome too.
- Links on the disc are written in any case. Every packed name is lower case.
- Keep confirmed, inferred and unresolved findings apart. Never claim full parity.
- Commit messages end with the attribution line the running assistant prescribes.
