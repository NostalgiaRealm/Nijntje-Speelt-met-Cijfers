// Runs first in every original page: lets pages written for Internet Explorer 5/6 and the Flash plug-in work in today's
// browsers. General for page-and-Flash CD-ROMs: the game's own part comes from `cdHost` on the page around it (host.js).
(() => {
  let host = null;
  try { for (let w = window; ; w = w.parent) { if (w.cdHost) { host = w.cdHost; break; } if (w === w.parent) break; } } catch { /* framed by another site */ }
  if (!host) return;
  const def = (o, k, get, set) => Object.defineProperty(o, k, { get, set, configurable: true });
  const page = location.pathname.split('/').pop().toLowerCase();

  // The browser these pages were made for. Their scripts choose the Internet Explorer route by name.
  def(navigator, 'appName', () => 'Microsoft Internet Explorer');
  def(navigator, 'appVersion', () => '4.0 (compatible; MSIE 6.0; Windows 98)');
  def(document, 'cookie', () => host.cookies.read(), (v) => host.cookies.write(String(v)));
  def(window, 'devicePixelRatio', () => host.pixelRatio());
  // A link goes to its own page or to a frame by name, and never to a new browser window.
  const named = (w, name) => { if (w.name === name) return w; for (let i = 0; i < w.frames.length; i++) { const f = named(w.frames[i], name); if (f) return f; } return null; };
  window.open = (url, name) => {
    if (/^(https?:)?\/\//i.test(url) && !String(url).startsWith(location.origin + '/')) { host.open(String(url)); return null; }
    const to = !name || /^_(self|blank)$/i.test(name) ? window : /^_parent$/i.test(name) ? window.parent : named(host.root(), name);
    if (to) to.location.href = new URL(url, document.baseURI).href; else host.error(`no frame ${name} for ${url}`);
    return to;
  };
  const print = window.print.bind(window);
  window.print = () => host.print(print, window);
  window.alert = (text) => host.message(String(text));
  window.onerror = (text, file, line) => { host.error(`${page} ${String(file).split('/').pop()}:${line} ${text}`); return true; };

  // Element and style names only Internet Explorer had.
  const tags = function (name) { return this.getElementsByTagName(name); };
  def(Element.prototype, 'all', function () { const list = this.getElementsByTagName('*'); list.tags = tags.bind(this); return list; });
  HTMLAllCollection.prototype.tags = tags.bind(document);
  for (const side of ['Left', 'Top', 'Width', 'Height']) {
    const key = side.toLowerCase();
    def(CSSStyleDeclaration.prototype, 'pixel' + side, function () { return Math.trunc(parseFloat(this.getPropertyValue(key)) || 0); }, function (v) { this.setProperty(key, Math.trunc(parseFloat(v) || 0) + 'px'); }); // Whole pixels: a half was cut off, not rounded.
    // A number without a unit meant pixels.
    const own = Object.getPrototypeOf(document.createElement('i').style);
    for (const proto of new Set([CSSStyleDeclaration.prototype, own])) def(proto, key, function () { return this.getPropertyValue(key); }, function (v) { this.setProperty(key, v !== '' && isFinite(v) ? v + 'px' : v); });
  }

  // The settings screen stops the clock: work that comes due meanwhile waits for the player to return.
  const due = (run) => (...args) => { if (host.paused()) host.whenResumed(window, () => run(...args)); else run(...args); };
  const timers = new Map(), later = window.setTimeout.bind(window), every = window.setInterval.bind(window), stop = window.clearTimeout.bind(window);
  const code = (f) => (typeof f === 'function' ? f : () => (0, eval)(String(f)));
  window.setTimeout = (f, ms, ...rest) => {
    const run = due((...a) => { timers.delete(id); code(f)(...a); }), id = later(run, ms, ...rest);
    if (typeof f === 'string') timers.set(id, f);
    return id;
  };
  window.clearTimeout = (id) => { timers.delete(id); stop(id); };
  window.setInterval = (f, ms, ...rest) => every(due(code(f)), ms, ...rest);
  const frame = window.requestAnimationFrame.bind(window);
  window.requestAnimationFrame = (f) => frame(due(f));

  // One sound output and one compiled player for all pages.
  const channels = [];
  window.AudioContext = window.webkitAudioContext = function AudioContext() { const own = host.channel(); channels.push(own); return own; };
  addEventListener('pagehide', () => channels.forEach((c) => c.close()));
  WebAssembly.instantiateStreaming = async (_, imports) => { const module = await host.flashModule; return { module, instance: await WebAssembly.instantiate(module, imports) }; };
  const fetchFile = window.fetch.bind(window);
  window.fetch = (what, options) => (/\.wasm$/.test(String(what?.url || what)) ? Promise.resolve(new Response(new Uint8Array(8), { headers: { 'Content-Type': 'application/wasm' } })) : fetchFile(what, options));
  // Without a graphics card Ruffle covers every film with its own notice about hardware acceleration. The game plays fine there.
  const attach = Element.prototype.attachShadow;
  Element.prototype.attachShadow = function (options) {
    const root = attach.call(this, options), hide = new CSSStyleSheet(); hide.replaceSync('#hardware-acceleration-modal { display: none !important }');
    root.adoptedStyleSheets = [...root.adoptedStyleSheets, hide]; return root;
  };
  // Canvas: every page starts its own player, and on a phone WebGL took 5 to 14 seconds each time. Canvas takes a third of a second.
  window.RufflePlayer = { config: { publicPath: host.flashPath, polyfills: true, autoplay: 'on', unmuteOverlay: 'hidden', splashScreen: false, preferredRenderer: 'canvas', allowScriptAccess: true, contextMenu: 'off', showSwfDownload: false, openUrlMode: 'allow', upgradeToHttps: false, warnOnUnsupportedContent: false, logLevel: 'error', letterbox: 'off', bfcacheBehavior: 'reload', ...host.flashConfig } };
  // The player captures the pointer; a press made by a finger or a controller has none to capture.
  for (const name of ['setPointerCapture', 'releasePointerCapture']) { const real = Element.prototype[name]; Element.prototype[name] = function (id) { try { real.call(this, id); } catch { /* not a real pointer */ } }; }

  // Films: the Windows Media Player object becomes a video in the same place.
  const film = (object) => {
    const name = object.querySelector('param[name=FileName i]')?.getAttribute('value'); if (!name) return;
    const video = document.createElement('video');
    video.width = object.width || 320; video.height = object.height || 240; video.playsInline = true; video.style.background = '#000';
    object.replaceWith(video);
    host.film(new URL(name, document.baseURI).pathname, video);
  };

  // Speech. Each spoken line is a Flash movie; many end by calling the page's end_flash(), which goes on to the next step.
  // `line` is the one now playing: skipping stops it and does at once what its end would have done.
  let line = null;
  const silence = () => { for (const p of document.querySelectorAll('ruffle-object, ruffle-embed')) if (p.offsetWidth <= 20 || p.closest('#Q_Tip, [id^=clip]') || line?.whole) try { p.pause(); } catch { /* not started */ } };
  const speech = {
    get line() { return line && performance.now() < line.until ? line : null; },
    // A page that only tells something: a press anywhere goes on.
    get watch() { return !!line?.whole && !document.links.length; },
    skip() {
      const now = speech.line; if (!now) return false;
      silence(); line = null;
      // From this page's own timer: a relative address in its code counts from the page whose code started it.
      later(() => {
        const run = (match) => { const list = [...timers].filter(([, f]) => match.test(f)); for (const [id, f] of list) { window.clearTimeout(id); (0, eval)(f); } return list.length; };
        if (!run(/^end_flash\(/) && (now.whole || now.ends)) window.end_flash?.();
        if (now.whole) run(/./); // The short wait before the next page.
      }, 0);
      return true;
    },
  };
  addEventListener('DOMContentLoaded', () => {
    // The page's own margins win from those of the frame it stands in; browsers now do it the other way round.
    const body = document.body, margin = (...names) => names.map((n) => body.getAttribute(n)).find((v) => v !== null);
    for (const [side, ...names] of [['Left', 'leftmargin', 'marginwidth'], ['Top', 'topmargin', 'marginheight'], ['Right', 'rightmargin', 'leftmargin'], ['Bottom', 'bottommargin', 'topmargin']]) {
      const v = margin(...names); if (v !== undefined && body.tagName === 'BODY') body.style['margin' + side] = parseInt(v, 10) + 'px';
    }
    // Room above and below a film, which Ruffle's element does not take over.
    const css = new CSSStyleSheet(), rooms = new Set([...document.querySelectorAll('[vspace]:is(object, embed, ruffle-object, ruffle-embed)')].map((e) => parseInt(e.getAttribute('vspace'), 10) || 0));
    for (const v of rooms) css.insertRule(`:is(ruffle-object, ruffle-embed)[vspace="${v}"] { margin-block: ${v}px }`);
    const extra = host.layout[page]; if (extra) css.insertRule(`@media all { ${extra} }`);
    if (css.cssRules.length) document.adoptedStyleSheets = [...document.adoptedStyleSheets, css];
  });
  addEventListener('load', () => {
    for (const o of document.querySelectorAll('object[classid*="22d6f312" i]')) film(o);
    const end = window.end_flash, say = window.SwFlash, item = typeof say === 'function';
    if (typeof end === 'function') window.end_flash = function () { line = null; return end.apply(this, arguments); };
    if (item) window.SwFlash = function (url) {
      const movie = url && host.movie(new URL(url, document.baseURI).pathname);
      line = movie ? { until: performance.now() + movie.seconds * 1000 + 500, ends: movie.text('end_flash') } : null;
      host.spoken(url);
      return say.apply(this, arguments);
    };
    else if (typeof end === 'function') line = { until: Infinity, whole: true };
    if (line) addEventListener('click', () => { if (speech.watch) speech.skip(); });
    host.ready(window, page);
  });

  for (const type of ['contextmenu', 'dragstart', 'selectstart']) addEventListener(type, (e) => e.preventDefault());
  for (const type of ['keydown', 'keyup']) addEventListener(type, (e) => host.key(e), true);
  addEventListener('pointerdown', (e) => { if (e.isTrusted) host.pressed(e); }, true);
  window.cdPage = { speech, page };
  host.opened(window, page);
})();
