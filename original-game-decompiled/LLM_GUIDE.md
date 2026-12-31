# Where to look

Paths are below `game-data/nl/`. `Q` is the question engine's state on each activity page.

| Question | Look in |
|---|---|
| How does the game start? | `html/regular/buitenfs_mainholder.htm` → `p003010.html` (opening) → `p003020.html` (resets the cookies) → `binnenfs_home.htm` (bar and menu) |
| What does a menu button do? | the Flash script of that menu in `flash-scripts/`, then `PAGES.md`. Presses count only after the opening movement of the film |
| How is a question asked and judged? | `html/generated/p003050<season><level>.htm` (its settings), `html/generated/items/` (one file per question) and `html/generated/lib/dynapi/ext/` (the engine, by Reinder Nijhoff) |
| When does the level go up or down? | `html/generated/lib/dynapi/ext/model/miffy_*.js`, `Q_NijntjeGem==5`: three or more of five right goes up, else down; from the third visit without that it goes to `p003050_finalwrong.htm` |
| Which spoken line plays? | the engine embeds `html/generated/media/<page><letters>.swf`; the film calls back when it ends |
| Jigsaws | `p003080<level><n>.htm`, functions `miffyPuzzle_…` |
| Colouring | `p003070<n>.htm`, function `miffy_color_Calculate` |
| Printing | the page after the last level; it calls the browser's own print |
| Films | `html/regular/p003060<n>b.htm` |
| Leaving | `end_short.htm` (stay or go) and `end.htm` |

Keep apart: what the pages say (confirmed), what the port adds (`source/`), and what is only inferred. A fault in the port is looked for
in the original page first; the port runs these files unchanged.
