# dynamic-rerooting

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure that maintains all-root (rerooting) tree DP on a fixed tree while edge-to-vertex DP values are updated, and answers the aggregate over all directions at a vertex in O(log n) time. It is built on a static top tree, making it useful when rerooting results must stay current under point updates.

Also called: rerooting-dp, all-root-dp, dynamic-tree-dp, top-tree-rerooting, all-direction-dp, rerooting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dynamic_rerooting_tree_dp.hpp](maspypy__dynamic_rerooting_tree_dp.hpp) | maspypy/library | general |  | [graph/ds/dynamic_rerooting_tree_dp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/dynamic_rerooting_tree_dp.hpp) |
