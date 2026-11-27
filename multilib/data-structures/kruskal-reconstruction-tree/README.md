# kruskal-reconstruction-tree

data-structures · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A Kruskal reconstruction tree (merge tree) records the component-merging process of Kruskal's algorithm: each union creates one auxiliary parent node weighted by the edge that joined the two components, so subtree/LCA queries answer bottleneck (e.g. maximum-edge-on-a-path) questions between any two vertices. Build it by sorting edges and merging with union-find in O(E log E) time, then answer path queries with binary lifting in O(log N).

Also called: merge-tree, union-tree, kruskal-tree, reconstruction-tree, mst-merge-tree, kruskal-reconstruction-forest

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__process-of-merging-tree.hpp](NyaanNyaan__process-of-merging-tree.hpp) | NyaanNyaan/library | general |  | [tree/process-of-merging-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/process-of-merging-tree.hpp) |
| [maspypy__tree_of_unionfind.hpp](maspypy__tree_of_unionfind.hpp) | maspypy/library | general |  | [graph/tree_of_unionfind.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tree_of_unionfind.hpp) |
| [other/ShahjalalShohag__Reachability_Tree.cpp](other/ShahjalalShohag__Reachability_Tree.cpp) | ShahjalalShohag/code-library | multi | also: disjoint-set-union, binary-lifting, lazy-segment-tree | [Data Structures/Reachability Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Reachability%20Tree.cpp) |
