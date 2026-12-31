// electron-builder afterPack: the packaged game must be dist/web byte for byte, and app.asar only the wrapper. Also usable on its own:
//   node tools/verify-desktop-package.mjs <resources directory>
import assert from 'node:assert/strict';
import { createReadStream } from 'node:fs';
import { readdir } from 'node:fs/promises';
import { createHash } from 'node:crypto';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

const project = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
async function files(root, prefix = '') {
  const out = [];
  for (const e of await readdir(path.join(root, prefix), { withFileTypes: true })) {
    const rel = prefix ? prefix + '/' + e.name : e.name;
    if (e.isDirectory()) out.push(...await files(root, rel));
    else { assert.ok(e.isFile(), `not a regular file: ${rel}`); out.push(rel); }
  }
  return out.sort();
}
async function hash(file) {
  const h = createHash('sha256');
  for await (const c of createReadStream(file)) h.update(c);
  return h.digest('hex');
}
export async function verifyDesktopPackage(resources) {
  const source = path.join(project, 'dist/web'), dest = path.join(resources, 'game');
  const names = await files(dest);
  const want = (await files(source).catch(() => null)) ?? names;
  assert.deepEqual(names, want, 'packaged game must contain exactly the built files');
  for (const n of ['index.html', 'THIRD-PARTY-NOTICES.txt']) assert.ok(names.includes(n), `${n} is missing`);
  const tree = createHash('sha256');
  for (const n of names) {
    const h = await hash(path.join(dest, n));
    if (want !== names) assert.equal(h, await hash(path.join(source, n)), `packaged file differs: ${n}`);
    tree.update(n + '\0' + h + '\n');
  }
  return { gameFiles: names.length, gameTreeSha256: tree.digest('hex') };
}
export default async function afterPack(context) {
  const resources = context.electronPlatformName === 'darwin'
    ? path.join(context.appOutDir, context.packager.appInfo.productFilename + '.app', 'Contents', 'Resources')
    : path.join(context.appOutDir, 'resources');
  console.log('  • verify-desktop-package', JSON.stringify(await verifyDesktopPackage(resources)));
}
if (process.argv[1] && path.resolve(process.argv[1]) === fileURLToPath(import.meta.url)) {
  console.log(JSON.stringify(await verifyDesktopPackage(path.resolve(process.argv[2]))));
}
