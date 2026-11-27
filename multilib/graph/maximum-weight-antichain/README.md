# maximum-weight-antichain

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes a maximum-weight antichain (a set of pairwise incomparable elements) in a poset given as a comparability graph, by reducing it to a minimum cut / maximum flow on a constructed bipartite network and reading the antichain from the cut. Complexity is that of the underlying max-flow, e.g. O(V^2 E) with Dinic.

Also called: max-weight-antichain, maximum-antichain, weighted-antichain, poset-antichain, dilworth, max-independent-set-comparability-graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maximum_weighted_antichain.hpp](maspypy__maximum_weighted_antichain.hpp) | maspypy/library | specialized: weighted antichain in a comparability graph / poset only, solved via max-flow min-cut |  | [graph/maximum_weighted_antichain.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/maximum_weighted_antichain.hpp) |
