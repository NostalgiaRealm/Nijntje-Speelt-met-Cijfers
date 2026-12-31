# Cuts the language screen's pictures and the app icon from a picture of the game's own main menu (800x600 drawn 3x).
#   python3 tools/make-art.py menu3.png      (made by: DSF=3, main menu)
import sys
from PIL import Image
im=Image.open(sys.argv[1]).convert('RGB')
def solid(x,y):  # grows from a point inside a coloured card to its edges against the orange ground
    bg=im.getpixel((330*3,300*3));l=r=x*3;t=b=y*3
    while im.getpixel((l-1,y*3))!=bg:l-=1
    while im.getpixel((r+1,y*3))!=bg:r+=1
    while im.getpixel((x*3,t-1))!=bg:t-=1
    while im.getpixel((x*3,b+1))!=bg:b+=1
    return im.crop((l+2,t+2,r-1,b-1))
nl=solid(170,65);en=solid(530,346)
for n,c in(('card-nl',nl),('card-en',en)):c.resize((516,516),Image.LANCZOS).save(f'source/web/art/{n}.webp',quality=88)
im.crop((404*3,190*3,510*3,394*3)).save('source/web/art/miffy.webp',lossless=True)
for s in(192,512):nl.resize((s,s),Image.LANCZOS).save(f'source/web/app/icon-{s}.png')
nl.resize((1024,1024),Image.LANCZOS).save('desktop/icons/icon.png')
