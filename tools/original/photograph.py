#!/usr/bin/env python3
"""Takes one picture per tour step on the temporary Windows 98 PC (Work/Ports/references/original-screens).
Usage: photograph.py PC-NAME TOUR.js OUT-FOLDER [MINUTES]     (B86_DISPLAY as given to `pc start`)"""
import os, re, subprocess, sys, time
from PIL import Image
NAME, TOUR, OUT = sys.argv[1:4]; LIMIT = float(sys.argv[4]) * 60 if len(sys.argv) > 4 else 2400
PC = '/home/rick/Documents/Work/Ports/references/original-screens/pc'; SHOT = os.path.expanduser(f'~/VMs/{NAME}-ref/shots/now.png')
names = subprocess.run(['node', '-e', 'const f=require("fs");console.log(Function(f.readFileSync(process.argv[1],"utf8")+";return TOUR")().map(x=>x[0]).join("\\n"))', TOUR], capture_output=True, text=True).stdout.split()
os.makedirs(OUT, exist_ok=True)
def shot():
    subprocess.run([PC, 'do', NAME, 'shot', 'now'], stdout=subprocess.DEVNULL, check=True); return Image.open(SHOT).convert('RGB')
def due(im): r, g, b = im.getpixel((300, 598)); return b > 180 and r < 60 and g < 60
k, start, last, armed = 0, time.time(), time.time(), False
while k < len(names) and time.time() - start < LIMIT:
    im = shot()
    if im.size == (800, 600) and due(im): armed = True
    elif armed:
        armed = False; time.sleep(0.6); im = shot(); im.save(f'{OUT}/{names[k]}.png'); print(f'{time.time() - start:.0f}s', names[k], flush=True); k += 1; last = time.time()
    elif time.time() - last > 90: im.save(f'{OUT}/_stuck.png'); print('stuck after', k, flush=True); last = time.time()
    time.sleep(0.25)
print('done', k, 'of', len(names))
