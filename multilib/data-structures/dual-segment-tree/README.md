# dual-segment-tree

data-structures · 4 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A dual (lazy-only) segment tree stores pending monoid operators on its nodes: range apply composes an operator in O(log n) and point get/set folds the root-to-leaf path to read or write the accumulated value, also O(log n). Use it when updates are range-wise but queries are point-wise; it needs no aggregate data array, only lazy tags.

Also called: dual segtree, dual lazy segment tree, lazy-only segment tree, range-apply point-query segment tree, range-update point-query segment tree, lazy segment tree without queries

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__dual.cpp](beet-aizu__dual.cpp) | beet-aizu/library | general |  | [segtree/basic/dual.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/segtree/basic/dual.cpp) |
| [ei1333__dual-segment-tree.hpp](ei1333__dual-segment-tree.hpp) | ei1333/library | general |  | [structure/segment-tree/dual-segment-tree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/segment-tree/dual-segment-tree.hpp) |
| [maspypy__dual_segtree.hpp](maspypy__dual_segtree.hpp) | maspypy/library | general |  | [ds/segtree/dual_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/dual_segtree.hpp) |
| [maspypy__dynamic_dual_segtree.hpp](maspypy__dynamic_dual_segtree.hpp) | maspypy/library | general |  | [ds/segtree/dynamic_dual_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/dynamic_dual_segtree.hpp) |
| [other/kmyk__dual_segment_tree.hpp](other/kmyk__dual_segment_tree.hpp) | kmyk/competitive-programming-library | general |  | [data_structure/dual_segment_tree.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/data_structure/dual_segment_tree.hpp) |
