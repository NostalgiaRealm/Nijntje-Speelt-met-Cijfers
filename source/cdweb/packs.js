// The files of the disc, packed into a few gzip downloads. A pack is loaded when a page first needs a file from it.
//   list: { packs: [{ name, url, size, raw }], files: { 'nl/html/x.htm': [pack, offset, length] } }   (tools/packs.mjs makes it)
//   get(url, size): the bytes of a download, through the port's own waiting and retrying
const TYPES = { htm: 'text/html', html: 'text/html', js: 'text/javascript', gif: 'image/gif', jpg: 'image/jpeg', png: 'image/png', css: 'text/css', swf: 'application/x-shockwave-flash', wasm: 'application/wasm' };
export const typeOf = (name) => TYPES[name.split('.').pop()] || 'application/octet-stream';
export function createPacks(list, get, base) {
  const loading = [], ready = [];
  const load = (i) => (loading[i] ||= (async () => {
    const pack = list.packs[i], packed = await get(new URL(pack.url, base).href, pack.size);
    const bytes = new Uint8Array(await new Response(new Blob([packed]).stream().pipeThrough(new DecompressionStream('gzip'))).arrayBuffer());
    if (bytes.length !== pack.raw) throw new Error(`${pack.url}: ${bytes.length} of ${pack.raw} bytes`);
    return (ready[i] = bytes);
  })().catch((error) => { loading[i] = null; throw error; }));
  const find = (name) => (Object.hasOwn(list.files, name.toLowerCase()) ? list.files[name.toLowerCase()] : null);
  const part = (bytes, [, at, size]) => bytes.subarray(at, at + size);
  return {
    async read(name) { const f = find(name); return f && part(await load(f[0]), f); },
    peek(name) { const f = find(name); return f && ready[f[0]] ? part(ready[f[0]], f) : null; },
    load: (name) => load(list.packs.findIndex((p) => p.name === name)),
    loaded: () => list.packs.filter((_, i) => ready[i]).map((p) => p.name),
  };
}

/** Lets worker.js answer the frames under `root` (…/cd/) from the packs. */
export async function serveFrames({ worker, root, read, wait }) {
  if (!navigator.serviceWorker) throw new Error('no service worker');
  navigator.serviceWorker.addEventListener('message', async ({ data, ports: [port] }) => {
    if (data?.cdFile === undefined) return;
    if (data.root !== root) { port.postMessage(null); return; }
    try {
      const bytes = await read(data.cdFile);
      port.postMessage(bytes ? { status: 200, type: typeOf(data.cdFile), data: bytes.slice().buffer } : { status: 404, type: 'text/plain', data: '' });
    } catch { port.postMessage({ status: 503, type: 'text/plain', data: '' }); }
  });
  navigator.serviceWorker.startMessages();
  let made;
  for (let tries = 0; !made; tries++) {
    try { made = await navigator.serviceWorker.register(worker, { scope: root }); }
    // The browser fetches the worker itself, and only once. `wait` ends when a busy server gives that file again.
    catch (error) { if (tries > 7) throw error; await wait(); }
  }
  const waiting = made.active ? null : made.installing || made.waiting;
  if (waiting) await new Promise((done, fail) => { const look = () => { if (waiting.state === 'activated') done(); if (waiting.state === 'redundant') fail(new Error('the worker did not start')); }; waiting.addEventListener('statechange', look); look(); });
}
