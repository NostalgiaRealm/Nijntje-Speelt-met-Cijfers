# The original, taken apart

*Nijntje Speelt met Cijfers* (Dutch) and *Miffy Plays with Numbers* (English), 2003. The game is not a program. It is a set of web pages with
JavaScript, and Flash films with small scripts of their own, shown full screen in Internet Explorer.

| Folder or file | What |
|---|---|
| [PAGES.md](PAGES.md) | every page: what it shows, its scripts, where it leads, whether the English one differs |
| [files.tsv](files.tsv) | every file of both discs with its SHA-256 |
| `../game-data/nl`, `../game-data/en` | the pages, scripts, pictures and Flash films themselves, readable as they are |
| `flash-scripts/` | the scripts inside the Flash films, 628 files. `en` holds only what differs from `nl` |
| `original/` | the starter programs and root files of both discs |
| `decompiled/`, `analysis-projects/`, `inventory/`, `logs/` | the starter programs in Ghidra: C, assembly, tables, projects |
| `scripts/` | how all of this was made |

[LLM_GUIDE.md](LLM_GUIDE.md) says where each behaviour lives.

## The programs on the discs

| Program | Result |
|---|---|
| `autorun.exe` (both discs, identical) | all 26 functions found and decompiled. Opens `index2.htm` |
| `Launcher.exe` (English) | 8,442 of 8,470 functions decompiled. It is a general AutoPlay runtime; what it does for this disc is in the readable `gsp_run.gsp` |
| `TechHelp.exe` (English, 16-bit) | not decompiled. A help program added by the publisher GSP, not part of the game |

The port runs none of them. The pseudocode is machine-made and was not compiled again.

## Left out

Three installers of Macromedia's Flash 5 player and the AVI films (the port has them as MP4 and WebM in `game-data/films`).

```text
3204582df33a1e8f5e4275ba6c174c7ffcb7933888a4e0d031158791909b5ea4  html/plug_in/flash32.exe
1b2d844241a248785dede69b60e9229e4670f0f11268344cfe2e23d71f79edde  html/plug_in/installaxflash.exe
0f85e41bf99455ea2add7754cad0da518e0d3d69c4a3dfc1a8f13411117271e0  html/regular/flashactivexinstaller.exe
```
