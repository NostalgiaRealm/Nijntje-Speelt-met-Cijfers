// Packs the files of one or more editions of a page-and-Flash disc into a few gzip downloads (source/cdweb/packs.js reads
// them). The same bytes in several editions or places are stored once. General: the game says which file goes where.
//   makePacks({ editions: { nl: '/folder' }, extra: { '_/compat.js': bytes }, packOf(path, edition, shared) → name or null, out, prefix })
import crypto from 'node:crypto';
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import { preparePage } from './pages.mjs';

const sha = (b) => crypto.createHash('sha256').update(b).digest('hex');
export function filesOf(root) {
  const list = [], walk = (dir) => { for (const e of fs.readdirSync(path.join(root, dir), { withFileTypes: true }).sort((a, b) => (a.name < b.name ? -1 : 1))) { const p = dir ? `${dir}/${e.name}` : e.name; if (e.isDirectory()) walk(p); else list.push(p); } };
  walk(''); return list;
}
export function makePacks({ editions, extra = {}, packOf, out }) {
  const files = [], uses = new Map();
  for (const [edition, root] of Object.entries(editions)) for (const p of filesOf(root)) {
    if (packOf(p.toLowerCase(), edition, false) === null) continue;
    let data = fs.readFileSync(path.join(root, p));
    // Links are written in any case, as Windows allowed: every name is kept in lower case.
    if (/\.html?$/i.test(p)) data = preparePage(data, '../'.repeat(p.split('/').length));
    const hash = sha(data); files.push({ name: `${edition}/${p.toLowerCase()}`, path: p.toLowerCase(), edition, data, hash });
    if (!uses.has(hash)) uses.set(hash, new Set()); uses.get(hash).add(edition);
  }
  for (const [name, data] of Object.entries(extra)) files.push({ name, path: name, edition: null, data, hash: sha(data) });
  const packs = new Map(), stored = new Map(), list = {};
  let raw = 0;
  for (const f of files) {
    raw += f.data.length;
    if (!stored.has(f.hash)) {
      const name = packOf(f.path, f.edition, (uses.get(f.hash)?.size || 0) > 1);
      if (!packs.has(name)) packs.set(name, { name, parts: [], raw: 0 });
      const pack = packs.get(name); stored.set(f.hash, [name, pack.raw, f.data.length]); pack.parts.push(f.data); pack.raw += f.data.length;
    }
    list[f.name] = stored.get(f.hash);
  }
  fs.mkdirSync(out, { recursive: true });
  const names = [...packs.keys()], made = names.map((name) => {
    const { parts, raw: size } = packs.get(name), packed = zlib.gzipSync(Buffer.concat(parts), { level: 9 });
    fs.writeFileSync(path.join(out, `${name}.pack`), packed); return { name, url: `packs/${name}.pack`, size: packed.length, raw: size };
  });
  for (const k in list) list[k] = [names.indexOf(list[k][0]), list[k][1], list[k][2]];
  return { list: { packs: made, files: list }, raw, sources: files.map(({ name, hash, data }) => ({ name, hash, size: data.length })) };
}
