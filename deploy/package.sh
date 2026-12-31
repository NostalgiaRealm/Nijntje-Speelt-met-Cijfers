#!/bin/bash
# Makes every release file in release/<version>/ from the current checkout. Needs npm ci; the Windows installer needs Wine.
set -euo pipefail
cd "$(dirname "$0")/.."
v=$(node -p "require('./package.json').version"); name="nijntjecijfers-$v"; out="release/$v"
rm -rf "$out" release/build release/mac; mkdir -p "$out"
npm run -s build > /dev/null
# One after the other: electron-builder's Linux and Windows runs share a cache. electron-builder refuses to pack a Mac app below a
# path with parentheses, so that one is made in a temporary folder.
(cd dist/web && zip -qrX "$OLDPWD/$out/$name-web.zip" .) &
PATH="$PWD/deploy/build-bin:$PATH"
npx electron-builder --linux AppImage --win --x64 --publish never -c.directories.output=release/build -c.compression=normal
tar -C release/build --transform "s|^linux-unpacked|$name|" -czf "$out/$name-linux-x64.tar.gz" linux-unpacked &
mac=$(mktemp -d); trap 'rm -rf "$mac"' EXIT
node tools/kit/dist-mac.mjs --out "$mac" --name "$name"
wait
mv release/build/"$name"-{linux-x86_64.AppImage,win-x64.exe,win-x64.zip} "$out/"; mv "$mac"/"$name"-mac-*.zip "$out/"
(cd "$out" && sha256sum -- "$name"* > SHA256SUMS.txt && ls -l)
