// Answers requests for the files of the original disc with what the game page has already unpacked. Keeps nothing itself.
self.addEventListener('install', () => self.skipWaiting());
self.addEventListener('activate', (e) => e.waitUntil(self.clients.claim()));
const root = self.registration.scope;
const ask = (client, cdFile) => new Promise((done) => {
  const line = new MessageChannel();
  line.port1.onmessage = (e) => done(e.data);
  client.postMessage({ cdFile, root }, [line.port2]);
});
self.addEventListener('fetch', (event) => {
  const url = event.request.url.split(/[?#]/)[0];
  if (!url.startsWith(root)) return;
  event.respondWith((async () => {
    const file = decodeURIComponent(url.slice(root.length));
    // Only pages around the frames have the files: those of the same game, in any tab.
    const pages = (await self.clients.matchAll({ includeUncontrolled: true, type: 'window' })).filter((c) => { const at = c.url.split(/[?#]/)[0]; return !at.startsWith(root) && root.startsWith(at.replace(/[^/]*$/, '')); });
    const answer = await new Promise((done) => { let left = pages.length; if (!left) done(null); for (const p of pages) ask(p, file).then((a) => { if (a) done(a); else if (!--left) done(null); }); });
    return answer ? new Response(answer.data, { status: answer.status, headers: { 'Content-Type': answer.type, 'Cache-Control': 'no-store' } }) : new Response('', { status: 503 });
  })());
});
