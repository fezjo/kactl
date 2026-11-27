# maximum-independent-set

graph · 7 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Finds the largest set of vertices in an undirected graph with no two adjacent (equivalently, the complement of a minimum vertex cover), using exponential branch-and-bound DFS with degree-based vertex selection and pruning, in about O(3^(n/3)) time. Use only for small n, since the problem is NP-hard.

Also called: MIS, max independent set, maximum stable set, largest independent set, independent set

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Konig.h](Konig.h) | kth/kactl | multi | multi-purpose file, main folder: minimum-vertex-cover | [content/graph/Konig.h](../../../content/graph/Konig.h) |
| [NyaanNyaan__flow-on-bipartite-graph.hpp](NyaanNyaan__flow-on-bipartite-graph.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: bipartite-matching | [flow/flow-on-bipartite-graph.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/flow/flow-on-bipartite-graph.hpp) |
| [NyaanNyaan__max-independent-set.hpp](NyaanNyaan__max-independent-set.hpp) | NyaanNyaan/library | general |  | [graph/max-independent-set.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/max-independent-set.hpp) |
| [beet-aizu__independentset.cpp](beet-aizu__independentset.cpp) | beet-aizu/library | general |  | [graph/independentset.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/independentset.cpp) |
| [ei1333__bipartite-flow.hpp](ei1333__bipartite-flow.hpp) | ei1333/library | multi | multi-purpose file, main folder: bipartite-matching | [graph/flow/bipartite-flow.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/flow/bipartite-flow.hpp) |
| [maspypy__bipartite_matching.hpp](maspypy__bipartite_matching.hpp) | maspypy/library | multi | multi-purpose file, main folder: bipartite-matching | [flow/bipartite_matching.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/flow/bipartite_matching.hpp) |
| [maspypy__maximum_independent_set.hpp](maspypy__maximum_independent_set.hpp) | maspypy/library | specialized: bitset<MAX_V> representation; requires N <= MAX_V (compile-time vertex cap) |  | [graph/maximum_independent_set.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/maximum_independent_set.hpp) |
| [other/indy256__mis.cpp](other/indy256__mis.cpp) | indy256/codelibrary | general |  | [cpp/backtrack/mis.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/backtrack/mis.cpp) |
| [other/kmyk__maximum-independent-set.inc.cpp](other/kmyk__maximum-independent-set.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/maximum-independent-set.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/maximum-independent-set.inc.cpp) |
| [other/sharaelong__hopcroftKarp.h](other/sharaelong__hopcroftKarp.h) | sharaelong/kactl (rewrite of the kactl file) | multi | multi-purpose file, main folder: hopcroft-karp | [content/graph/hopcroftKarp.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/hopcroftKarp.h) |
