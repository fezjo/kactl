# maximum-antichain

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds a maximum antichain — the largest set of pairwise incomparable vertices — in a poset given as a comparability DAG. It splits each vertex into left/right copies, computes a maximum bipartite matching, and returns the complement of a minimum vertex cover (Dilworth/Kőnig), in O(E sqrt V) time.

Also called: maximum antichain, max antichain, Dilworth's theorem, maximum antichain in poset, antichain via bipartite matching, Konig antichain

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maximum_antichain.hpp](maspypy__maximum_antichain.hpp) | maspypy/library | specialized: comparability graphs / posets only (not just any DAG) |  | [graph/maximum_antichain.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/maximum_antichain.hpp) |
| [other/sharaelong__hopcroftKarp.h](other/sharaelong__hopcroftKarp.h) | sharaelong/kactl (rewrite of the kactl file) | multi | multi-purpose file, main folder: hopcroft-karp | [content/graph/hopcroftKarp.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/hopcroftKarp.h) |
