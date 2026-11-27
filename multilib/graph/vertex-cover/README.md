# vertex-cover

graph · 6 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds a vertex cover of size at most K in an undirected graph using a parameterized branch-and-bound search that branches on a maximum-degree vertex. It runs in about O(N·K·1.618^K), exponential only in K, so it is useful when the desired cover size is small.

Also called: minimum vertex cover, k-vertex-cover, vertex cover problem, bounded search tree, kvc

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Konig.h](Konig.h) | kth/kactl | multi | multi-purpose file, main folder: minimum-vertex-cover | [content/graph/Konig.h](../../../content/graph/Konig.h) |
| [NyaanNyaan__flow-on-bipartite-graph.hpp](NyaanNyaan__flow-on-bipartite-graph.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: bipartite-matching | [flow/flow-on-bipartite-graph.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/flow/flow-on-bipartite-graph.hpp) |
| [ei1333__bipartite-flow.hpp](ei1333__bipartite-flow.hpp) | ei1333/library | multi | multi-purpose file, main folder: bipartite-matching | [graph/flow/bipartite-flow.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/bipartite-flow.hpp) |
| [maspypy__bipartite_matching.hpp](maspypy__bipartite_matching.hpp) | maspypy/library | multi | multi-purpose file, main folder: bipartite-matching | [flow/bipartite_matching.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/bipartite_matching.hpp) |
| [maspypy__bipartite_matching_dense.hpp](maspypy__bipartite_matching_dense.hpp) | maspypy/library | multi | multi-purpose file, main folder: dense-bipartite-matching | [flow/bipartite_matching_dense.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/bipartite_matching_dense.hpp) |
| [maspypy__find_vertex_cover.hpp](maspypy__find_vertex_cover.hpp) | maspypy/library | specialized: finds only a vertex cover of size at most K (parameterized by K); undirected simple graphs stored as an adjacency matrix |  | [graph/find_vertex_cover.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/find_vertex_cover.hpp) |
| [other/ShahjalalShohag__Aho_Corasick_All_Pair_Occurrence_Relation.cpp](other/ShahjalalShohag__Aho_Corasick_All_Pair_Occurrence_Relation.cpp) | ShahjalalShohag/code-library | multi | tested: ok with limits; speed: 1.34x kactl time (aho-corasick_0); simplicity vs kactl (two model judgements): more complicated/same; multi-purpose file, main folder: aho-corasick; contest problem solution | [Strings/Aho Corasick All Pair Occurrence Relation.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Strings/Aho%20Corasick%20All%20Pair%20Occurrence%20Relation.cpp) |
| [other/sharaelong__hopcroftKarp.h](other/sharaelong__hopcroftKarp.h) | sharaelong/kactl (rewrite of the kactl file) | multi | multi-purpose file, main folder: hopcroft-karp | [content/graph/hopcroftKarp.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/hopcroftKarp.h) |
