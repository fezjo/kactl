# steiner-tree

graph · 3 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Bitmask subset-DP (Dreyfus-Wagner / Steiner style) for the minimum-length path from s to t that visits all K required vertices in an undirected graph, with randomized reconstruction of the first step. Runs in O(2^K (N+M) L) where L is the resulting path length.

Also called: steiner tree, bitmask dp, tsp bitmask, held-karp, subset dp, shortest path visiting all, dreyfus-wagner, minimum steiner tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__minimum-steiner-tree.hpp](ei1333__minimum-steiner-tree.hpp) | ei1333/library | general |  | [graph/others/minimum-steiner-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/minimum-steiner-tree.hpp) |
| [maspypy__find_path_through_specified.hpp](maspypy__find_path_through_specified.hpp) | maspypy/library | specialized: undirected graphs only; required vertices encoded as a K-bit mask; randomized GF(2^64) weights; returns path length and first vertex |  | [graph/find_path_through_specified.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/find_path_through_specified.hpp) |
| [maspypy__steiner_tree.hpp](maspypy__steiner_tree.hpp) | maspypy/library | general |  | [graph/steiner_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/steiner_tree.hpp) |
| [other/ShahjalalShohag__Steiner_Tree_Problem.cpp](other/ShahjalalShohag__Steiner_Tree_Problem.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Steiner Tree Problem.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Steiner%20Tree%20Problem.cpp) |
| [other/brunomaletta__steinerTree.cpp](other/brunomaletta__steinerTree.cpp) | brunomaletta/Biblioteca | specialized: nonnegative edge and vertex weights; terminal count k limited by bitmask (K) |  | [Codigo/Problemas/steinerTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/steinerTree.cpp) |
| [other/indy256__SteinerTree.java](other/indy256__SteinerTree.java) | indy256/codelibrary | general |  | [java/graphs/spanningtree/SteinerTree.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/spanningtree/SteinerTree.java) |
| [other/potatoesandfrenchfries__SteinerTree.h](other/potatoesandfrenchfries__SteinerTree.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: requires a precomputed all-pairs shortest-path matrix (unreachable < 1e17) and an explicit terminal list |  | [content/appendix/SteinerTree.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/SteinerTree.h) |
