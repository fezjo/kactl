# n-queens

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of solutions to the n-queens problem using depth-first backtracking with bitmask pruning: occupied columns and both diagonal directions are kept as bitmasks and the lowest free bit is chosen at each row. It runs in exponential time (pruned factorial search), practical for counting all solutions up to around n = 31.

Also called: nqueens, n queens, eight queens, queens problem, backtracking, queen placement

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__Backtracking.h](other/potatoesandfrenchfries__Backtracking.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: n-queens counting with bitmask columns/diagonals (n <= 31) |  | [content/appendix/Backtracking.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Backtracking.h) |
