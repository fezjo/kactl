# dancing-links

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Knuth's Algorithm X with dancing links: a toroidal doubly-linked list used to solve exact cover problems such as Sudoku and polyomino tiling by repeatedly picking a minimum-size column and recursively covering/uncovering rows. Each cover/uncover step is O(1) per affected element, and total time is proportional to the size of the backtracking search tree.

Also called: algorithm-x, exact-cover, dlx, knuth-algorithm-x, exact-cover-solver

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__exact_cover.cc](other/spaghetti-source__exact_cover.cc) | spaghetti-source/algorithm | general |  | [other/exact_cover.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/exact_cover.cc) |
