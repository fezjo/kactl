# top-tree

data-structures · 9 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A top tree decomposes a dynamic forest into nested path (compress) and rake clusters so that tree DP and path/subtree aggregates stay maintained under link and cut. Use it for dynamic rerooting DP, path and subtree queries/updates, and distance or Steiner-tree aggregation in amortized O(log n) per operation.

Also called: top tree, dynamic tree DP, dynamic rerooting DP, rake-compress tree, self-adjusting top tree, link-cut tree with subtree queries

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__dynamic-rerooting.hpp](NyaanNyaan__dynamic-rerooting.hpp) | NyaanNyaan/library | general |  | [tree/dynamic-rerooting.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/dynamic-rerooting.hpp) |
| [beet-aizu__base.cpp](beet-aizu__base.cpp) | beet-aizu/library | specialized: interface skeleton only; cluster operations toggle, compress, and rake are not implemented |  | [toptree/base.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/toptree/base.cpp) |
| [beet-aizu__distancesum.cpp](beet-aizu__distancesum.cpp) | beet-aizu/library | specialized: top tree restricted to distance-sum aggregation and centroid queries on dynamic trees |  | [toptree/distancesum.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/toptree/distancesum.cpp) |
| [beet-aizu__farthest.cpp](beet-aizu__farthest.cpp) | beet-aizu/library | specialized: farthest-node queries on weighted trees; requires an external TopTree implementation |  | [toptree/farthest.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/toptree/farthest.cpp) |
| [beet-aizu__steiner.cpp](beet-aizu__steiner.cpp) | beet-aizu/library | specialized: top tree restricted to SteinerTree aggregation for dynamic Steiner tree |  | [toptree/steiner.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/toptree/steiner.cpp) |
| [beet-aizu__toptree.cpp](beet-aizu__toptree.cpp) | beet-aizu/library | general |  | [toptree/toptree.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/toptree/toptree.cpp) |
| [ei1333__lazy-top-tree.hpp](ei1333__lazy-top-tree.hpp) | ei1333/library | general |  | [structure/dynamic-tree/lazy-top-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/dynamic-tree/lazy-top-tree.hpp) |
| [ei1333__top-tree.hpp](ei1333__top-tree.hpp) | ei1333/library | general |  | [structure/dynamic-tree/top-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/dynamic-tree/top-tree.hpp) |
| [maspypy__distance_sum.hpp](maspypy__distance_sum.hpp) | maspypy/library | specialized: weighted-vertex-set distance sums only, on a static top tree, supporting point weight changes and distance-sum queries |  | [graph/ds/distance_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/ds/distance_sum.hpp) |
| [other/ShahjalalShohag__Top_Tree.cpp](other/ShahjalalShohag__Top_Tree.cpp) | ShahjalalShohag/code-library | specialized: increment-style subtree/path aggregates only; fragment (top_tree_node struct only) |  | [Data Structures/Top Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Top%20Tree.cpp) |
| [other/bqi343__TopTree.h](other/bqi343__TopTree.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Advanced/TopTree.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/TopTree.h) |
| [other/brunomaletta__topTree.cpp](other/brunomaletta__topTree.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/topTree.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/topTree.cpp) |
