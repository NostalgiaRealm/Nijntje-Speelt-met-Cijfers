# Hosting

The site is the folder `dist/web/`, made by `npm run build` (about 200 MB, both languages). It runs from any HTTPS address, at the root
or in a folder, and is served at https://games.nostalgiarealm.com/nijntjecijfers/.

```text
dist/web/
├── index.html, icons, manifest, THIRD-PARTY-NOTICES.txt
├── v/1.0.1/          one folder per release, never changed after it is published
│   ├── main.js, style.css, files.json, art/
│   ├── worker.js     the service worker. It answers addresses below v/1.0.1/cd/, which do not exist on the server
│   └── packs/        the disc's files and the Flash player in 18 gzip files
└── films/            the four films per language, named after their content
```

## What the server must send

| Need | Why |
|---|---|
| HTTPS, or `localhost` | browsers allow a service worker only on secure pages. Without it the game cannot start and the page says so |
| `text/javascript` for `.js` | browsers refuse other types for a service worker |
| Byte ranges (`206`) on `films/` | Safari plays films only with them |
| `Cache-Control: no-cache` on `index.html` | the page names the release. `v/` and `films/` may be kept for a year |
| 404 for a missing file | never a page with status 200 |
| 404 and 416 with one `Cache-Control: no-store`, no `Expires` | otherwise a browser may keep the error |

Use gzip for `.js`, `.css`, `.json` and `.html`, with `Vary: Accept-Encoding`. The packs are compressed already: send them as they are,
without `Content-Encoding`. The game also works on a host without gzip. No cross-origin isolation headers are needed. A
`Content-Security-Policy` or `X-Frame-Options: DENY` that forbids frames on the same site stops the game.

## Your own copy

The repository holds everything, including the game files. No CD is needed. Node.js 22 or newer:

```bash
git clone https://github.com/NostalgiaRealm/Nijntje-Speelt-met-Cijfers.git
```

```bash
cd Nijntje-Speelt-met-Cijfers && npm ci && npm run build
```

Upload the content of `dist/web/`; keep the final slash in the address of a folder. `deploy/nginx-nijntjecijfers.conf` is an example
for Nginx: change its path and leave out the `include` lines. The web zip on the release page has the same content. To try it here:

```bash
npm run serve
```

## Hosts that limit requests

A first visit takes 12 requests to the language screen and 24 in all with one activity played, 48 MB (counted with a local server in
Chromium, `tools/kit/check-limit.mjs --rounds count`). Each further activity is one download, each film one more.

On `429` or `503` all downloads wait together, for the `Retry-After` time or a growing pause, and the page says that the server is busy.
The browser asks for `worker.js` by itself; when that is refused, the page waits for the server and registers it again. After the last
try there is a button to go on. A download that ends early is asked for again.

## Updates

Only `index.html` changes its content. Leave the older `v/` folders for tabs that are still open. The settings are in the browser
(`localStorage`). The game itself keeps only its cookies for one visit.

## games.nostalgiarealm.com

Once, as root on the server: `deploy/setup-all.sh`, after `deploy/stage-server.sh` has put it there. Later updates, without root:

```bash
NIJNTJECIJFERS_SITE_HOST=SERVER deploy/deploy-site.sh
```

It uploads everything but the page, then the page. The Nginx part has no `error_page`, because that would switch off the site's shared
handlers for 404 and 416. Going back: put the previous `index.html` back; its release folder is still there.
