#!/bin/bash
# Puts what deploy/setup-all.sh needs in ~/nijntjecijfers-setup on the web server (no root): the scripts and the
# built site.
#   NIJNTJECIJFERS_SITE_HOST=SERVER deploy/stage-server.sh
set -euo pipefail
cd "$(dirname "$0")/.."
host="${NIJNTJECIJFERS_SITE_HOST:-SERVER}"
[ -f dist/web/index.html ] || { echo "run npm run build first" >&2; exit 1; }
rsync -a deploy/{setup-all.sh,server-setup.sh,server-add-preview.sh,nginx-nijntjecijfers.conf,game-previews-nijntjecijfers.line} "$host:nijntjecijfers-setup/"
rsync -aL --chmod=D755,F644 --delete dist/web/ "$host:nijntjecijfers-setup/site/"
