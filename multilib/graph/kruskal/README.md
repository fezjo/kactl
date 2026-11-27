# kruskal

graph · 5 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Kruskal's algorithm computes a minimum spanning tree (or forest for disconnected graphs) of a weighted undirected graph by sorting edges by weight and greedily unioning their endpoints with a disjoint-set structure. Use it to obtain the MST's total weight and/or its chosen edges in O(E log E) time.

Also called: minimum-spanning-tree, mst, minimum-spanning-forest, msf, kruskal-mst, minimum-spanning-tree-kruskal

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__kruskal.hpp](NyaanNyaan__kruskal.hpp) | NyaanNyaan/library | general |  | [graph/kruskal.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/kruskal.hpp) |
| [beet-aizu__kruskal.cpp](beet-aizu__kruskal.cpp) | beet-aizu/library | general |  | [graph/kruskal.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/kruskal.cpp) |
| [beet-aizu__tree_theorem.cpp](beet-aizu__tree_theorem.cpp) | beet-aizu/library | multi | multi-purpose file, main folder: matrix-tree-theorem | [linearalgebra/tree_theorem.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/linearalgebra/tree_theorem.cpp) |
| [ei1333__kruskal.hpp](ei1333__kruskal.hpp) | ei1333/library | general |  | [graph/mst/kruskal.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/mst/kruskal.hpp) |
| [maspypy__minimum_spanning_tree.hpp](maspypy__minimum_spanning_tree.hpp) | maspypy/library | general |  | [graph/minimum_spanning_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/minimum_spanning_tree.hpp) |
| [other/ShahjalalShohag__Krushkal_s_MST.cpp](other/ShahjalalShohag__Krushkal_s_MST.cpp) | ShahjalalShohag/code-library | specialized: 1-indexed integer edges read from stdin with fixed maximum size 3e5; returns only the total cost, not the edge list |  | [Graph Theory/Krushkal's MST.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Krushkal's%20MST.cpp) |
| [other/brunomaletta__kruskal.cpp](other/brunomaletta__kruskal.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/kruskal.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/kruskal.cpp) |
| [other/kmyk__kruskal.hpp](other/kmyk__kruskal.hpp) | kmyk/competitive-programming-library | general |  | [graph/kruskal.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/kruskal.hpp) |
| [other/ngthanhtrung23__mst.h](other/ngthanhtrung23__mst.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/mst.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/mst.h) |
| [other/potatoesandfrenchfries__Kruskal.h](other/potatoesandfrenchfries__Kruskal.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/graph/Kruskal.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/graph/Kruskal.h) |
| [other/spaghetti-source__kruskal.cc](other/spaghetti-source__kruskal.cc) | spaghetti-source/algorithm | general |  | [graph/kruskal.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/kruskal.cc) |
