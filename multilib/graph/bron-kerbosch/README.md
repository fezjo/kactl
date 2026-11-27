# bron-kerbosch

graph · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Pivoted Bron–Kerbosch recursion that enumerates every maximal clique (or, on the complement graph, every maximal independent set) of an undirected graph. It runs in O(3^(n/3)) time and is faster on sparse graphs, using bitsets or 64-bit masks for the vertex sets.

Also called: maximal-clique-enumeration, enumerate-maximal-cliques, maximal-independent-sets, maximum-clique, bron-kerbosch-pivoting, maximal clique enumeration, maximal independent set, clique enumeration

| file | source | scope | notes | original |
|---|---|---|---|---|
| [MaximalCliques.h](MaximalCliques.h) | kth/kactl | general |  | [content/graph/MaximalCliques.h](../../../content/graph/MaximalCliques.h) |
| [maspypy__maximal_independent_set.hpp](maspypy__maximal_independent_set.hpp) | maspypy/library | specialized: enumerates maximal independent sets only; graphs with N < 64 using u64 bitmasks |  | [enumerate/maximal_independent_set.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/maximal_independent_set.hpp) |
| [other/ShahjalalShohag__Chordal_Graph.cpp](other/ShahjalalShohag__Chordal_Graph.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: chordal-graph-recognition | [Graph Theory/Chordal Graph.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Chordal%20Graph.cpp) |
| [other/bqi343__MaximalCliques.h](other/bqi343__MaximalCliques.h) | bqi343/cp-notebook | specialized: enumerates maximal cliques only; up to 128 vertices using bitset<128> |  | [Implementations/content/graphs (12)/DFS/MaximalCliques.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/DFS/MaximalCliques.h) |
| [other/spaghetti-source__maximal_cliques.cc](other/spaghetti-source__maximal_cliques.cc) | spaghetti-source/algorithm | multi | also: maximal-independent-set-enumeration | [graph/maximal_cliques.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/maximal_cliques.cc) |
