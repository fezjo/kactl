# xor-segment-tree

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A segment tree for range aggregate queries over XOR-permuted indices, i.e. sum/product of a[p ^ x] for p in [l, r] with point updates; use it when a query applies an XOR mask to array indices. Commutative sum variants answer queries in O(log N) after O(N log N) build, while general non-commutative monoid variants run in O(sqrt N) per operation.

Also called: xor segtree, xor range sum, xor range query, xor-indexed segment tree, xoration, xor shift segment tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__xor_segtree.hpp](maspypy__xor_segtree.hpp) | maspypy/library | specialized: only non-commutative monoids; requires n to be a power of two; O(sqrt N) set and product operations |  | [ds/segtree/xor_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/xor_segtree.hpp) |
| [other/ShahjalalShohag__XOR_Segment_Tree.cpp](other/ShahjalalShohag__XOR_Segment_Tree.cpp) | ShahjalalShohag/code-library | specialized: XOR-indexed range sum queries and point add only, power-of-two length, long long values | tested: ok; speed: 2.77x kactl time (segment-tree_0); simplicity vs kactl (two model judgements): much more complicated/much more complicated | [Data Structures/XOR Segment Tree.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/XOR%20Segment%20Tree.cpp) |
