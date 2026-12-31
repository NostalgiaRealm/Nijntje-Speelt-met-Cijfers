#!/bin/bash
# Everything that needs root on the web server, in one go. Run it from the folder that deploy/stage-server.sh filled:
#     sudo bash setup-all.sh
# 1. the game folder and its nginx snippet  2. the site itself (site/, uploaded beforehand)  3. the preview tags
# 4. the card on Ready to Play, when its files are in the website's import folder. Each step can be repeated; a failed nginx test is undone.
set -euo pipefail
cd "$(dirname "$0")"
bash ./server-setup.sh
if [ -d site ]; then
  dest=/var/www/games.nostalgiarealm.com/nijntjecijfers
  sudo -u rick rsync -a --exclude /index.html site/ "$dest/"
  sudo -u rick rsync -a site/index.html "$dest/"
  echo "OK: site copied to $dest"
fi
bash ./server-add-preview.sh
card=/opt/nostalgiarealm-wp/import/maintenance/add-nijntjecijfers/apply.sh
if [ -f "$card" ]; then bash "$card"; fi
echo "Done."
