# count-biconnected-subgraphs

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts, for every vertex subset of a graph, how many of its subgraphs are biconnected (2-vertex-connected), using a connected-subgraph DP refined by a subset DP at each possible root. Runs in O(N^3 · 2^N), so it is practical only for small N.

Also called: biconnected-subgraphs, biconnected-subgraph-count, counting-biconnected-subgraphs, 2-vertex-connected-subgraphs, biconnectivity-counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_biconnected_subgraph.hpp](maspypy__count_biconnected_subgraph.hpp) | maspypy/library | general |  | [graph/count/count_biconnected_subgraph.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_biconnected_subgraph.hpp) |
