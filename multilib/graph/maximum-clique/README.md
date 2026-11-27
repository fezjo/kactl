# maximum-clique

graph · 2 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Finds the largest complete subgraph (clique) of an undirected graph, usually with bitmask/bitset adjacency and branch-and-bound search using greedy-coloring or pivoting upper bounds. Exponential worst case (about O(2^(n/2)), or O(3^(n/3)) for Bron-Kerbosch), but practical for n up to a few hundred.

Also called: max-clique, largest-clique, clique, clique-number, bron-kerbosch, maximum complete subgraph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [MaximumClique.h](MaximumClique.h) | kth/kactl | specialized: symmetric bitset<200> matrix input, n <= 200, self-edges ignored, returns vertex indices |  | [content/graph/MaximumClique.h](../../../content/graph/MaximumClique.h) |
| [ei1333__maximum-clique.hpp](ei1333__maximum-clique.hpp) | ei1333/library | general |  | [graph/others/maximum-clique.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/maximum-clique.hpp) |
| [other/ShahjalalShohag__Maximum_Clique.cpp](other/ShahjalalShohag__Maximum_Clique.cpp) | ShahjalalShohag/code-library | specialized: n <= 42 using 64-bit masks and an adjacency matrix, returns size only |  | [Graph Theory/Maximum Clique.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Maximum%20Clique.cpp) |
| [other/ShahjalalShohag__Maximum_Clique_and_Maximum_Independent_Set_Super_Fast.cpp](other/ShahjalalShohag__Maximum_Clique_and_Maximum_Independent_Set_Super_Fast.cpp) | ShahjalalShohag/code-library | specialized: n <= 105 via bitset<105>; stand-alone program for the points-within-distance graph (Kattis sensor) |  | [Graph Theory/Maximum Clique and Maximum Independent Set Super Fast.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Maximum%20Clique%20and%20Maximum%20Independent%20Set%20Super%20Fast.cpp) |
| [other/bqi343__MaxClique.h](other/bqi343__MaxClique.h) | bqi343/cp-notebook | specialized: graphs with at most 200 vertices (bitset<200> adjacency), symmetric matrix without self-loops |  | [Implementations/content/graphs (12)/Advanced/MaxClique.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/MaxClique.h) |
| [other/dacin21__clique.cpp](other/dacin21__clique.cpp) | dacin21/dacin21_codebook | general |  | [matching/clique.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/matching/clique.cpp) |
| [other/ngthanhtrung23__MaxClique.h](other/ngthanhtrung23__MaxClique.h) | ngthanhtrung23/ACM_Notebook_new | specialized: n <= 64 via uint64_t adjacency masks, 0-based vertex indexing |  | [Graph/MaxClique.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/MaxClique.h) |
