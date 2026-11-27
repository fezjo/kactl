# connected-interval-counting

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of vertex-index intervals [l, r] in a tree whose induced vertex set forms a connected subgraph, in O(N log N) time using a lazy segment tree with a MinMincnt add acted monoid. Use it when you need to count connected subsets that correspond to contiguous vertex-index ranges.

Also called: count-connected-intervals, connected-vertex-interval-counting, tree-interval-connectivity-counting, connected-subarray-counting, count-connected-subarrays-on-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_connected_intervals.hpp](maspypy__count_connected_intervals.hpp) | maspypy/library | specialized: trees only; connected intervals by contiguous vertex-index range |  | [graph/count/count_connected_intervals.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_connected_intervals.hpp) |
