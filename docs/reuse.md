# What the next port can use

Shared copies are in `/home/rick/Documents/Work/Ports/references/page-and-flash/` (index: `references/shared-parts.md`). This
repository has its own copy, so it builds alone.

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
