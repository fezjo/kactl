# bridgeless-subgraph-counting

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of bridgeless (2-edge-connected) subgraphs of a simple undirected graph, optionally restricted to connected ones, over an arbitrary ring. It uses subset DP starting from connected-subgraph counts and runs in O(N^3 · 2^N) time.

Also called: 2-edge-connected subgraph counting, count bridgeless subgraphs, bridgeless connected subgraph count, two-edge-connected subgraph count, enumerate bridgeless subgraphs, bridge-less subgraph counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_bridgeless_subgraph.hpp](maspypy__count_bridgeless_subgraph.hpp) | maspypy/library | general |  | [graph/count/count_bridgeless_subgraph.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_bridgeless_subgraph.hpp) |
