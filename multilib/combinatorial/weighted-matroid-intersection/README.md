# weighted-matroid-intersection

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds a maximum-weight (and maximum-size) common independent set of two matroids, used when a chosen set of elements must be independent in two different matroids at once (e.g. bipartite matching combined with a second independence constraint). It repeatedly augments along minimum/reduced-weight paths in the exchange graph, running in polynomial time, about O(r^2(init+n·add) + r·n^3) for the Bellman-Ford-style version and faster with potentials plus a priority queue.

Also called: matroid-intersection, matroid intersection, maximum-weight matroid intersection, common independent set, matroid intersection theorem, weighted matroid intersection

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__matroid_intersection.hpp](maspypy__matroid_intersection.hpp) | maspypy/library | general | tested: ok; speed: 227.89x kactl time (matroid-intersection_0); simplicity vs kactl (two model judgements): much more complicated/much more complicated | [matroid/matroid_intersection.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/matroid/matroid_intersection.hpp) |
| [other/ahsoltan__WeightedMatroidIsect.h](other/ahsoltan__WeightedMatroidIsect.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/combinatorial/WeightedMatroidIsect.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/combinatorial/WeightedMatroidIsect.h) |
