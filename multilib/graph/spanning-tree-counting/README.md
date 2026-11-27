# spanning-tree-counting

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of spanning trees (tree subgraphs) of an undirected graph by DP over vertex subsets, giving the tree count for every induced subgraph; dp[all] is the count for the whole graph. Runs in O(N^2 * 2^N) time, useful when you need counts for all subsets rather than just the full graph.

Also called: count spanning trees, number of spanning trees, spanning tree DP, tree subgraph count, Kirchhoff matrix-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_tree_subgraph.hpp](maspypy__count_tree_subgraph.hpp) | maspypy/library | specialized: undirected graphs; counts tree subgraphs of each induced subgraph |  | [graph/count/count_tree_subgraph.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_tree_subgraph.hpp) |
