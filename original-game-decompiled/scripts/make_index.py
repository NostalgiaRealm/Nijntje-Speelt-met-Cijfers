#!/usr/bin/env python3
"""Page map of both editions: what each original page shows, runs and leads to. Writes PAGES.md and files.tsv (SHA-256).
Usage: python3 original-game-decompiled/scripts/make_index.py      (from the project folder)"""
import hashlib, os, re
D = 'game-data'; OUT = 'original-game-decompiled'
def files(e):
    r = {}
    for p, _, fs in os.walk(f'{D}/{e}'):
        for f in fs: q = os.path.join(p, f); r[os.path.relpath(q, f'{D}/{e}').lower()] = open(q, 'rb').read()
    return r
E = {e: files(e) for e in ('nl', 'en')}; names = sorted(set(E['nl']) | set(E['en']))
with open(f'{OUT}/files.tsv', 'w') as t:
    t.write('path\tnl\ten\n')
    for n in names: t.write('\t'.join([n] + [hashlib.sha256(E[e][n]).hexdigest() if n in E[e] else '-' for e in E]) + '\n')
row = lambda s: ', '.join(sorted(set(s))) or '-'
with open(f'{OUT}/PAGES.md', 'w') as t:
    t.write('# Page map\n\nMade by scripts/make_index.py from the Dutch edition; "en" says how the English page compares.\n')
    for d in ('html/regular', 'html/generated', 'html/sw'):
        t.write(f'\n## {d}\n\n| Page | Shows and plays | Scripts | Leads to | en |\n|---|---|---|---|---|\n')
        for n in names:
            if os.path.dirname(n) != d or not re.search(r'\.html?$', n): continue
            s = (E['nl'].get(n) or E['en'][n]).decode('cp1252', 'replace')
            media = re.findall(r'''["'=]([\w./-]+\.(?:swf|avi))''', s, re.I); js = [os.path.basename(x) for x in re.findall(r'<script[^>]*src="?([^">\s]+)', s, re.I)]
            to = re.findall(r'''(?:href|frame src|name=.*?src|Q_\w+|link)\s*=\s*["']([\w./-]+\.html?)''', s, re.I) + re.findall(r'src="?([\w./-]+\.html?)', s, re.I)
            en = 'missing' if n not in E['en'] else 'only en' if n not in E['nl'] else 'same' if E['nl'][n] == E['en'][n] else 'differs'
            t.write(f'| {os.path.basename(n)} | {row(os.path.basename(m) for m in media)} | {row(js)} | {row(os.path.basename(x) for x in to)} | {en} |\n')
