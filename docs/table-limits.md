# Table limits

Every number a player or a script can choose, and the list it goes into. There are no saves, unlocks or add-ons, and the pages for
every choice exist as files, so a number cannot go past a table: a page that does not exist would be a missing file.

| Choice | Highest | Where | Exists |
|---|--:|---|---|
| Season | 4 | `p0030501` to `p0030504` | all, both discs |
| Level per season | 3 | `p003050<season><level>.htm` | all 12 |
| Question on a page | 5 | `Q.Quest` in the page | 5 in each |
| Colouring picture | 4 | `p003070<n>.htm` | all |
| Puzzle level and puzzle | 3 × 4 | `p003080<level><n>.htm` | all 12 |
| Film | 4 | `p003060<n>a.htm`, `b.htm` | all |
| Next level after a puzzle | 1 to 3 | cookie, limited by the page's own script | all |

`tools/check-play.mjs` plays every counting page, puzzle and colouring picture to its end and opens the others.
