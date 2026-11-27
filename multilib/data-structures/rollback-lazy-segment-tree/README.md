# rollback-lazy-segment-tree

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A lazy segment tree whose node data and lazy tags are stored in rollback arrays, so any update can be undone to a previously saved timestamp. Parameterized by an acted monoid, it supports point set/multiply, range product/apply, and max_right/min_left, all in O(log n) per operation.

Also called: rollback-segment-tree, rollback-segtree, undoable-lazy-segment-tree, lazy-segment-tree-with-rollback, segment-tree-with-rollback, reversible-lazy-segment-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__rollback_lazy_segtree.hpp](maspypy__rollback_lazy_segtree.hpp) | maspypy/library | general | tested: ok; speed: 2.10x kactl time (lazy-segment-tree_0); simplicity vs kactl (two model judgements): much more complicated/more complicated | [ds/segtree/rollback_lazy_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/rollback_lazy_segtree.hpp) |
