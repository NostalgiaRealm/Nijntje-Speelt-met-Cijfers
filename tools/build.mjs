#!/usr/bin/env node
// Builds dist/web: the page, the packs with both editions, the Flash player and the films.
//   node tools/build.mjs [--out dist/web]
// Needs game-data/nl and game-data/en (the discs' own files) and game-data/films (tools/films.sh). See docs/building.md.
import crypto from 'node:crypto';
import fs from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
import esbuild from 'esbuild';
import { EDITIONS } from '../source/game.js';
import { makePacks } from './packs.mjs';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..'), at = (...p) => path.join(ROOT, ...p);
const out = path.resolve(process.argv.includes('--out') ? process.argv[process.argv.indexOf('--out') + 1] : at('dist/web'));
const { version } = JSON.parse(fs.readFileSync(at('package.json'), 'utf8')), release = path.join(out, 'v', version);
fs.rmSync(out, { recursive: true, force: true }); fs.mkdirSync(release, { recursive: true });

// Which download a file belongs to; null leaves it out. What both editions share comes once, in "base".
function packOf(p, edition, shared) {
  if (!edition) return 'player';
  if (!/^(html|flash|images)\/.*\.(html?|js|gif|jpg|swf)$/.test(p) || /\/lib\/web\/|_vti/.test(p)) return null;
  if (shared) return 'base';
  const activity = /^html\/generated\/media\/p00305(?:0|2)([1-4])/.exec(p)?.[1];
  const part = activity ? `count${activity}` : /\/media\/p00307/.test(p) ? 'colour' : /\/media\/p00308/.test(p) ? 'puzzle' : /^html\/generated\/media\//.test(p) ? 'count' : 'start';
  return `${edition}-${part}`;
}
const flash = at('source/flash'), extra = { '_/compat.js': fs.readFileSync(at('source/cdweb/compat.js')) };
for (const f of ['ruffle.js', 'ruffle.wasm']) extra[`_/flash/${f}`] = fs.readFileSync(path.join(flash, f));
const { list, raw } = makePacks({ editions: Object.fromEntries(Object.keys(EDITIONS).map((e) => [e, at('game-data', e)])), extra, packOf, out: path.join(release, 'packs') });
list.films = {};
for (const e of Object.keys(EDITIONS)) for (const f of fs.readdirSync(at('game-data/films', e))) {
  const data = fs.readFileSync(at('game-data/films', e, f)), name = `films/${crypto.createHash('sha256').update(data).digest('hex').slice(0, 16)}.${f.split('.').pop()}`;
  fs.mkdirSync(path.join(out, 'films'), { recursive: true }); fs.writeFileSync(path.join(out, name), data); list.films[`${e}/${f}`] = [name, data.length];
}
fs.writeFileSync(path.join(release, 'files.json'), JSON.stringify(list));

const bundle = esbuild.buildSync({ entryPoints: [at('source/web/main.js')], bundle: true, format: 'esm', target: 'es2022', minify: true, write: false, legalComments: 'none' });
fs.writeFileSync(path.join(release, 'main.js'), bundle.outputFiles[0].contents);
fs.copyFileSync(at('source/cdweb/worker.js'), path.join(release, 'worker.js'));
fs.copyFileSync(at('source/web/style.css'), path.join(release, 'style.css'));
fs.cpSync(at('source/web/art'), path.join(release, 'art'), { recursive: true });
fs.writeFileSync(path.join(out, 'index.html'), fs.readFileSync(at('source/web/index.html'), 'utf8').replaceAll('%V%', version));
for (const f of ['manifest.webmanifest', 'icon-192.png', 'icon-512.png', 'favicon.ico']) if (fs.existsSync(at('source/web/app', f))) fs.copyFileSync(at('source/web/app', f), path.join(out, f));
if (fs.existsSync(at('THIRD-PARTY-NOTICES.txt'))) fs.copyFileSync(at('THIRD-PARTY-NOTICES.txt'), path.join(out, 'THIRD-PARTY-NOTICES.txt'));
console.log(`release ${version}: ${Object.keys(list.files).length} files, ${(raw / 1e6).toFixed(1)} MB unpacked`);
for (const p of list.packs) console.log(`  ${p.name.padEnd(12)} ${(p.size / 1e6).toFixed(2)} MB (${(p.raw / 1e6).toFixed(2)})`);
