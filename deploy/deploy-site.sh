#!/bin/bash
# Uploads dist/web/ to https://games.nostalgiarealm.com/nijntjecijfers/. Needs deploy/server-setup.sh once.
#   npm run build && NIJNTJECIJFERS_SITE_HOST=SERVER deploy/deploy-site.sh [--dry-run]
# Everything but the page goes first, so a page never names files that are not there. Older releases stay for open tabs.
set -euo pipefail
cd "$(dirname "$0")/.."
target="${NIJNTJECIJFERS_SITE_HOST:-SERVER}:/var/www/games.nostalgiarealm.com/nijntjecijfers/"
[ -f dist/web/index.html ] || { echo "run npm run build first" >&2; exit 1; }
rsync -a --chmod=D755,F644 --exclude /index.html "$@" --info=stats1 dist/web/ "$target"
rsync -a --chmod=F644 "$@" dist/web/index.html "${target}index.html"
