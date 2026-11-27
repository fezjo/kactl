# extreme-vertex-set

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Builds a rooted binary merge hierarchy (2n-1 nodes) enumerating all extreme vertex sets of a nonnegatively weighted undirected graph; leaves are the original vertices and each subtree's parent edge weight is its cut cost. Use it for edge-connectivity augmentation and global minimum cut on star-augmented graphs; runs in O(nm + n^2 log n).

Also called: extreme vertex sets, EVS, extreme sets, edge connectivity augmentation, minimum cut hierarchy, 極点集合

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__extreme-vertex-set.hpp](ei1333__extreme-vertex-set.hpp) | ei1333/library | specialized: undirected graphs with non-negative edge costs; builds a 2n-1-node rooted merge hierarchy |  | [graph/others/extreme-vertex-set.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/extreme-vertex-set.hpp) |
