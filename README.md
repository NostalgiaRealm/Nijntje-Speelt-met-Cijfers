# Nijntje Speelt met Cijfers / Miffy Plays with Numbers (2003) in the browser

**Tested (1.0.1):** played on this release: counting with five right answers in Chromium, Firefox and WebKit, on phone screens, in the Linux packages and in the Windows packages under Wine; the start of all four films in both languages in the three browsers. Tested on 1.0.0 and not repeated, because only the start of films changed: Chrome on an Android emulator; in Chromium, both languages, all twelve question sets, twelve jigsaws and four colouring pictures to their end, and every other page opened; 184 screens compared with the original on Windows 98. Not tested: native Windows, macOS, real phones and tablets, Safari on Apple devices, a real controller, a real printer, the films to their end.

A PC CD-ROM for young children with Dick Bruna's nijntje (Miffy), produced by Palm Plus Multimedia in 2003. Children count, choose numbers and do first sums through the four seasons, solve twelve jigsaws, colour four pictures and watch four films. Dutch and English, both complete; you choose at every start.

- **Play:** https://games.nostalgiarealm.com/nijntjecijfers/
- **Download:** Windows (installer or portable zip), Linux (AppImage or tar.gz) and macOS (zip, unsigned) on the release pages of [GitHub](https://github.com/NostalgiaRealm/Nijntje-Speelt-met-Cijfers/releases) and [GitLab](https://gitlab.com/Nostalgia_Realm/Nijntje-Speelt-met-Cijfers/-/releases). The game is inside; it works without internet.

## How it works

The CD-ROM is a set of web pages for Internet Explorer 5, with Flash 4 and 5 films and a small Windows starter. The port runs those pages, scripts and films unchanged. A service worker answers the pages' requests from a few compressed downloads, a small layer supplies what only Internet Explorer had, and the open source player [Ruffle](https://ruffle.rs) plays the Flash films. The four AVI films were converted to MP4 and WebM.

The recovered pages, Flash scripts and starter programs are in [original-game-decompiled/](original-game-decompiled/).

## Controls

| | Mouse and keyboard | Touch | Controller |
|---|---|---|---|
| Point, click, drag | mouse | slide to move the cursor, tap to click; or tap directly (settings) | stick, A / Cross (hold to drag); D-pad jumps to the next picture |
| Back to the menu | the house | tap it | B / Circle |
| Skip a spoken line or film | E, Space, Enter or Esc, or one click where nothing else can be pressed | the button | X / Square |
| Pause | P | pause button | Start |
| Hide everything the port adds | F9 | settings; three fingers bring it back | hold Select / View |
| Fullscreen | F11 or button | button | in the settings |

The level is kept for one visit, as in 2003. Colouring pictures can be printed with the game's own printer button.

## Build

Needed: Node.js 22 or newer. Everything else, including the game files, is in this repository.

```bash
npm ci && npm run build && npm run serve
```

`dist/web` is the complete website: [docs/hosting.md](docs/hosting.md).

```bash
npm run desktop:linux
```

`desktop:win` and `desktop:mac` make the other packages, all in `release/`. The Windows build on Linux needs Wine. Checks and results: [docs/validation.md](docs/validation.md).

## Documents

[Differences and tests](docs/functional-parity.md) · [validation](docs/validation.md) · [hosting](docs/hosting.md) · [hidden content](docs/hidden-content.md) · [table limits](docs/table-limits.md) · [parts for other ports](docs/reuse.md) · [changelog](CHANGELOG.md) · [guide for developers and AI](AGENTS.md)

## Credits and licenses

[Ruffle](https://github.com/ruffle-rs/ruffle) (MIT or Apache 2.0) plays the Flash films. Licenses: [THIRD-PARTY-NOTICES.txt](THIRD-PARTY-NOTICES.txt).

## Rights

The game, its characters, pictures, voices and music belong to their rights holders. Nijntje and Miffy are by Dick Bruna, © Mercis bv. This is a non-commercial preservation project by fans and is not connected to them.
