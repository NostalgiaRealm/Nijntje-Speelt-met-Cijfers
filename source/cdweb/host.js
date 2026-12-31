// The game page's side of the original disc: stored values, sound, pause, films and what the pages ask of the browser.
// General: the names of the game, its first page and its texts are passed in. See docs/reuse.md.
export function createHost({ frame, flash, cookies, packs, folder, film, pixelRatio, flashConfig = {}, layout = {}, on }) {
  const waiting = new Map(), videos = new Set(), movies = new Map(), Native = window.AudioContext || window.webkitAudioContext;
  let paused = false, sound = null, gain = null, level = 1;
  const flashModule = flash.wasm().then((bytes) => WebAssembly.compile(bytes));
  flashModule.catch(() => {}); // Whoever awaits it reports it.
  // One output for every page, made on the player's first press. Pages come and go; browsers count and lock outputs.
  function output() {
    if (sound) return sound;
    sound = new Native({ latencyHint: 'interactive' });
    gain = sound.createGain(); gain.gain.value = level; gain.connect(sound.destination);
    return sound;
  }
  /** What a page gets for its own `new AudioContext()`: a channel of the one output, which it can stop without the others. */
  function channel() {
    const real = output(), own = real.createGain(); own.connect(gain);
    const mine = { destination: own, async suspend() { own.disconnect(); }, async resume() { own.connect(gain); }, async close() { own.disconnect(); } };
    return new Proxy(real, { get(_, key) { if (key in mine) return mine[key]; const v = real[key]; return typeof v === 'function' ? v.bind(real) : v; }, set(_, key, v) { real[key] = v; return true; } });
  }
  const live = (win) => { try { return !win.closed && !!win.document.defaultView; } catch { return false; } };
  return {
    // For the pages (compat.js):
    cookies, flashModule, flashPath: flash.path, flashConfig,
    channel,
    pixelRatio, layout, root: () => frame.contentWindow, paused: () => paused,
    whenResumed(win, run) { if (!waiting.has(win)) waiting.set(win, []); waiting.get(win).push(run); },
    movie(path) {
      const name = folder(path); if (movies.has(name)) return movies.get(name);
      const bytes = name && packs.peek(name), info = bytes ? { seconds: movieSeconds(bytes), text: (t) => holds(bytes, t) } : null;
      movies.set(name, info); return info;
    },
    async film(path, video) {
      for (const v of videos) if (!v.isConnected) videos.delete(v);
      videos.add(video); video.volume = level;
      let last = false; const play = () => paused || video.play().catch((error) => { if (last || error.name !== 'NotSupportedError') on.film(error, video); });
      try {
        const { own, address } = await film(folder(path));
        // From memory, or from its own address when that fails. WebKit on Linux plays no mp4 from memory and can crash after trying: address first.
        const [first, second] = /^Apple/.test(navigator.vendor) && /^Linux/.test(navigator.platform) ? [address, own] : [own, address];
        video.addEventListener('error', () => { last = true; video.src = second; play(); }, { once: true });
        video.src = first; play();
      } catch (error) { on.film(error, video); }
    },
    open: on.open, print: on.print, message: on.message, error: on.error, spoken: on.spoken, opened: on.opened, ready: on.ready, key: on.key, pressed: on.pressed,
    // For the game page itself:
    volume(v) { level = v; if (gain) gain.gain.value = v; for (const video of videos) { video.volume = v; video.muted = !v; } },
    /** Measures what plays, for checks. */
    tap() { output(); const a = sound.createAnalyser(); gain.connect(a); return a; },
    wake() { if (!paused && output().state !== 'running') sound.resume(); },
    pause() { if (paused) return; paused = true; if (sound) sound.suspend(); for (const v of videos) v.pause(); },
    resume() {
      if (!paused) return; paused = false; if (sound) sound.resume();
      for (const v of videos) if (v.isConnected && !v.ended) v.play().catch(() => {});
      const list = [...waiting]; waiting.clear();
      for (const [win, runs] of list) if (live(win)) for (const run of runs) run();
    },
  };
}

const holds = (bytes, text) => { const t = [...text].map((c) => c.charCodeAt(0)); for (let i = bytes.indexOf(t[0]); i >= 0; i = bytes.indexOf(t[0], i + 1)) if (t.every((c, k) => bytes[i + k] === c)) return true; return false; };
/** How long a movie of one line plays: its pictures or its longest sound. For uncompressed movies (Flash 5 and older). */
export function movieSeconds(b) {
  if (b[0] !== 0x46) return 30; // shortcut: a compressed movie counts as 30 s; unpack it when a game needs its real length
  const v = new DataView(b.buffer, b.byteOffset, b.length);
  let at = 8 + Math.ceil((5 + 4 * (b[8] >> 3)) / 8), longest = 0;
  const pictures = v.getUint16(at + 2, true) / (v.getUint16(at, true) / 256 || 12); at += 4;
  while (at + 2 <= b.length) {
    const head = v.getUint16(at, true); at += 2; let size = head & 63; const type = head >> 6;
    if (size === 63) { size = v.getUint32(at, true); at += 4; }
    if (type === 14) longest = Math.max(longest, v.getUint32(at + 3, true) / (5512.5 * 2 ** ((b[at + 2] >> 2) & 3)));
    if (type === 0) break; at += size;
  }
  return Math.max(pictures, longest);
}

// Cookies as these pages use them: names and values that stay on this device and are never sent anywhere.
export function createCookies(storage, key) {
  let jar = {};
  try { jar = JSON.parse(storage.getItem(key)) || {}; } catch { /* nothing kept, or storage is blocked */ }
  return {
    read: () => Object.entries(jar).map(([k, v]) => `${k}=${v}`).join('; '),
    write(text) {
      const [pair, ...rest] = text.split(';'), at = pair.indexOf('='); if (at < 0) return;
      const name = pair.slice(0, at).trim(), value = pair.slice(at + 1).trim();
      const end = rest.map((r) => r.trim()).find((r) => /^expires=/i.test(r));
      if (end && Date.parse(end.slice(8)) < Date.now()) delete jar[name]; else jar[name] = value;
      try { storage.setItem(key, JSON.stringify(jar)); } catch { /* full or blocked: the values last until the page closes */ }
    },
  };
}
