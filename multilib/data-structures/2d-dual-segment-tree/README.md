# 2d-dual-segment-tree

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A dense 2D dual (lazy) segment tree that supports rectangle (range) updates and point queries on a grid in O(log H log W) per operation, with get_all() to materialize the whole grid. Use it when updates cover rectangles but queries target individual cells.

Also called: 2d-lazy-segment-tree, 2d-range-update-point-query, 2d-segment-tree, rectangle-update-point-query, 2d-dual-segtree, 2d-segtree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dual_segtree_2d_dense.hpp](maspypy__dual_segtree_2d_dense.hpp) | maspypy/library | general |  | [ds/segtree/dual_segtree_2d_dense.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/dual_segtree_2d_dense.hpp) |
