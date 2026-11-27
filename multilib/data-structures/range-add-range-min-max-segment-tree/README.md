# range-add-range-min-max-segment-tree

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A segment tree built over the array of differences that supports range add together with range minimum/maximum queries returning the argmin/argmax index, plus prefix, suffix and all-range adds and point sets. Use it when lazy range updates must be combined with range extrema queries; each operation runs in O(log n).

Also called: lazy segment tree, range add range min segment tree, range add range max segment tree, difference array segment tree, segment tree with range add, range add range min query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_add_range_maxidx.hpp](maspypy__range_add_range_maxidx.hpp) | maspypy/library | specialized: range add and range maximum with argmax index only, via prefix sums of differences |  | [ds/rmq/range_add_range_maxidx.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/rmq/range_add_range_maxidx.hpp) |
| [maspypy__range_add_range_minidx.hpp](maspypy__range_add_range_minidx.hpp) | maspypy/library | specialized: range add and range minimum with argmin index only, via prefix sums of differences |  | [ds/rmq/range_add_range_minidx.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/rmq/range_add_range_minidx.hpp) |
