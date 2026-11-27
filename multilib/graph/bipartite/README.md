# bipartite

graph · 1 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Tests whether an undirected graph is bipartite by two-coloring each connected component with BFS or DFS; a conflicting edge means no valid bipartition exists. Runs in O(n+m) time and typically also reports the color classes or their sizes for each component.

Also called: bipartite-check, bipartiteness, two-coloring, 2-coloring, bipartite-checking, is-bipartite

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__bipartitedecomposition.cpp](beet-aizu__bipartitedecomposition.cpp) | beet-aizu/library | general |  | [graph/bipartitedecomposition.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/bipartitedecomposition.cpp) |
| [other/ShahjalalShohag__Inverse_Graph.cpp](other/ShahjalalShohag__Inverse_Graph.cpp) | ShahjalalShohag/code-library | specialized: 2-coloring of graphs given as normal or inverse (complement) adjacency lists only; fixed N=3e5 |  | [Graph Theory/Inverse Graph.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Inverse%20Graph.cpp) |
| [other/kmyk__bipartite-graph.inc.cpp](other/kmyk__bipartite-graph.inc.cpp) | kmyk/competitive-programming-library | specialized: connected graphs only; returns size of one part; integer-indexed vertices |  | [old/bipartite-graph.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/bipartite-graph.inc.cpp) |
| [other/ngthanhtrung23__bipartite_coloring.h](other/ngthanhtrung23__bipartite_coloring.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Graph/bipartite_coloring.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/bipartite_coloring.h) |
| [other/spaghetti-source__is_bipartite.cc](other/spaghetti-source__is_bipartite.cc) | spaghetti-source/algorithm | general |  | [graph/is_bipartite.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/is_bipartite.cc) |
