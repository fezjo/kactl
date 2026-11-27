# range-assignment-segment-tree

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A segment tree that supports range assignment (overwriting every element of [l,r) with a constant) together with range queries, in O(log n) per operation. Use it when updates replace whole intervals rather than add to them; constant runs are stored once and their aggregate is computed by monoid exponentiation, or tracked with interval/next-occurrence sets for distinct-color counts.

Also called: range-set-segment-tree, assignment-segment-tree, segment-tree-with-range-assignment, range-assign-segtree, paint-segment-tree, range-assign-point-query-segment-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__online.cpp](beet-aizu__online.cpp) | beet-aizu/library | specialized: range assignment over m colors with point color queries; tracks color intervals and next-occurrence pointers; incomplete fragment |  | [segtree/types/online.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/segtree/types/online.cpp) |
| [maspypy__range_assignment_segtree.hpp](maspypy__range_assignment_segtree.hpp) | maspypy/library | general |  | [ds/segtree/range_assignment_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/range_assignment_segtree.hpp) |
