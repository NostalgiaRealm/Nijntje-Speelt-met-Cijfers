#!/bin/sh
# Films of the disc (Cinepak AVI, 320x240, 15 pictures a second) to formats browsers play. Every picture is kept.
#   tools/films.sh <folder with .avi> <output folder>   needs ffmpeg with libx264 and libvpx-vp9
set -e
mkdir -p "$2"
for f in "$1"/*.avi "$1"/*.AVI; do
  [ -e "$f" ] || continue
  n=$(basename "$f" | sed 's/\.[^.]*$//' | tr A-Z a-z)
  [ -s "$2/$n.mp4" ] || { nice -n 15 ffmpeg -v error -y -i "$f" -map_metadata -1 -c:v libx264 -preset slow -tune animation -crf 20 -pix_fmt yuv420p -g 75 -c:a aac -b:a 80k -ac 1 -movflags +faststart -f mp4 "$2/$n.mp4.part" && mv "$2/$n.mp4.part" "$2/$n.mp4"; }
  [ -s "$2/$n.webm" ] || { nice -n 15 ffmpeg -v error -y -i "$f" -map_metadata -1 -c:v libvpx-vp9 -crf 30 -b:v 0 -row-mt 1 -cpu-used 2 -pix_fmt yuv420p -g 150 -c:a libopus -b:a 48k -ac 1 -f webm "$2/$n.webm.part" && mv "$2/$n.webm.part" "$2/$n.webm"; }
done
ls -l "$2"
