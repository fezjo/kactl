# range-add-make-monotonic

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure that maintains an integer array under range add, range assign, and a "make monotonic" operation that flattens a range so values become non-decreasing or non-increasing from the prefix side (i.e. applies prefix max/min). It stores values at representative points in a dual segment tree and tracks breakpoints with a FastSet, giving amortized O(log n) per update.

Also called: make-monotonic, range-add-monotonic, range-add-make-increasing, range-add-make-decreasing, monotonic-array, prefix-max-segment-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_add_make_decreasing.hpp](maspypy__range_add_make_decreasing.hpp) | maspypy/library | specialized: long long arrays only; add monoid and decreasing-monotonic repair only |  | [ds/segtree/range_add_make_decreasing.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/range_add_make_decreasing.hpp) |
| [maspypy__range_add_make_increasing.hpp](maspypy__range_add_make_increasing.hpp) | maspypy/library | specialized: long long arrays only; add monoid and increasing-monotonic repair only |  | [ds/segtree/range_add_make_increasing.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/range_add_make_increasing.hpp) |
