# tree-center

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds the center(s) of a tree — the middle vertex or edge of a longest path (diameter). Computed by locating the diameter endpoints with two BFS/DFS passes and taking the midpoint; runs in O(n) for unweighted trees (two DFS) and weighted trees (0-1 BFS).

Also called: center of tree, tree centroid, tree diameter, diameter midpoint, find tree center, tree middle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__tree_center.hpp](maspypy__tree_center.hpp) | maspypy/library | specialized: trees only; requires even diameter length, doubling weights if necessary |  | [graph/tree_center.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_center.hpp) |
| [other/brunomaletta__center.cpp](other/brunomaletta__center.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/center.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/center.cpp) |
| [other/indy256__TreeCenters.java](other/indy256__TreeCenters.java) | indy256/codelibrary | multi | multi-purpose file, main folder: tree-centers | [java/graphs/TreeCenters.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/TreeCenters.java) |
