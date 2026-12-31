# What the next port can use

This repository is the base for CD-ROMs made of web pages and Flash. The shared list `references/shared-parts.md` in Work/Ports points
here. Take it over with one command, run in this folder (`NEW` is the folder of the new port; nothing that exists there is replaced):

```bash
NEW="/path/to/the/new/port"; mkdir -p "$NEW" && rsync -aR --ignore-existing source/cdweb source/flash source/web source/game.js tools electron desktop deploy electron-builder.json package.json package-lock.json .gitignore "$NEW/"
```

| Part | What it does | Edit for a new game? |
|---|---|---|
| `source/cdweb/` | runs a disc made of web pages and Flash: service worker, packs, Internet Explorer functions, one sound output, pause, skip, films, cookies, pointer | no |
| `tools/packs.mjs`, `tools/pages.mjs` | packs one or more editions, stores shared files once, adds the script line to each page | no |
| `source/game.js` | first page, menu page, languages, what a skip leads to, hidden pages | yes, all of it |
| `source/web/` | language screen, loading, settings, touch, controller, printing | texts, art and colours |
| `tools/build.mjs` | `packOf` decides which file goes in which download | `packOf` |
| `tools/films.sh` | AVI to MP4 and WebM | names only |
| `tools/player.mjs` | plays intraQuest questions, jigsaws and colouring from the game's own answers (`Q`) | page names |
| `tools/original/` | the same walk through the original on Windows 98 and through the port, for the screen comparison | `tour.js` |
| `electron/` | desktop app; the scheme needs `allowServiceWorkers` | names |

Learned here, and already in the layer:

- Internet Explorer cut half pixels off (`pixelLeft`), let a page's own margins win from its frame's, and gave Flash its `vspace`.
- It divided spare room in tables differently. `LAYOUT` in `source/game.js` holds a style rule per page; find the places by laying the
  screens of both next to each other.
- Chrome shows a hairline between pictures that touch when a page is scaled with a transform. `zoom` prevents that. Safari puts nested
  frames in the wrong place with `zoom`, so it keeps the transform and the hairline at some sizes.
- Compare moving screens by the moment: photograph the original first, then let the port take a series and keep the closest
  (`tour.mjs --match`). Photograph pages that go on by themselves with wait 0.
- A frame keeps its window when it opens another page, so compare documents, not windows. An element of the closed page in an event for
  the new one makes Chrome 159 close the tab; the older Chromium of Playwright does not show it. Try a new pointer layer in real Chrome.
- Every page starts its own Ruffle. With WebGL that took 5 to 14 seconds per page on the Android emulator, with canvas a third of a second,
  at the same speed afterwards.
- WebKit on Linux plays no mp4 from a blob address, and trying it crashed the tab now and then when the film's page was left. `film` in
  `source/cdweb/host.js` gives that browser the file's own address first: no crash in 160 page changes. Safari on a Mac or iPhone was not tried.
- The browser asks for the service worker itself and only once. `serveFrames` waits and registers again when a busy server refuses it.
- Two frames that open together finish in any order. Ask `cdGame.page`, not the last entry of `cdGame.pages`.

## Nijntje Leert Lezen (2003, PC)

Tried on 31 December 2026 in Chromium, with the Dutch disc and only `source/game.js` changed. Not ported.

**Works without a change to the layer:** opening film, main menu, choice of level, alphabet film, three question pages, puzzle
menu, two puzzles, colouring menu, a colouring picture, films menu, printing page, parents' pages, leaving. Two question pages were
played with five right answers each and led on to the next page. A jigsaw and a colouring picture were played to their end too.

**What its port still has to do**

- `source/game.js`: the pages are `p0040…` instead of `p0030…`, often `.htm` instead of `.html` (`p004010.htm` opening,
  `p004040.htm` menu, `p004060` films). The page patterns in `tools/player.mjs` and `tools/game.mjs` change the same way.
- `packOf` in `tools/build.mjs`: with the patterns of this game nearly everything lands in two downloads of 25 and 51 MB. Split per
  level and activity.
- Encode its four AVI films (`html/regular/video/p004060[1-4].avi`). Not tried here.
- Flash 6 is only asked for by the page that checks the plug-in. All 1,252 films are uncompressed; the question media are
  Flash 4 and 5. Should a compressed film turn up (it starts with `CWS`), `movieSeconds` in `source/cdweb/compat.js` cannot read
  its length and takes 30 seconds.
- Its own language screen art, texts, name, icon, address and tests. Look for other language editions first.
- A disc with one language has no shared `base` download. That stopped the start and is fixed in `source/web/main.js`.

## Also with this page system

*Miffy's World of Colours and Shapes* (https://archive.org/details/miffys-world, English) has the same structure with pages `p0070…`.
It was only looked at, not run.
