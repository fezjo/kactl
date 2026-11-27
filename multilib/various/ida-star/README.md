# ida-star

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Iterative-deepening A* over an implicit state graph: it repeatedly runs depth-first searches with a growing bound on g+h to find the optimal goal cost while using only O(depth) memory. Use it for heuristic search on large state spaces such as the 15-puzzle or Rubik's cube; time is exponential in solution depth, and it reduces to plain IDDFS when the heuristic is zero.

Also called: IDA*, Iterative Deepening A*, IDA star, IDDFS with heuristic, A* iterative deepening

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__IDAStar.h](other/potatoesandfrenchfries__IDAStar.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/IDAStar.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/IDAStar.h) |
