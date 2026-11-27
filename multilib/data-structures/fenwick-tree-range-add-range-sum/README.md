# fenwick-tree-range-add-range-sum

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A Fenwick (binary indexed) tree variant that supports adding a value to an entire range and querying a range in O(log N) per operation, implemented with two BITs. Here it is generalized to any commutative monoid with inverse and power, so it covers range add / range sum and similar group-based range updates.

Also called: binary-indexed-tree, bit-range-add-range-sum, range-add-range-query, range-update-range-query, two-fenwick-trees, fenwick-range-update

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_add_range_sum.hpp](maspypy__range_add_range_sum.hpp) | maspypy/library | general |  | [ds/range_add_range_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/range_add_range_sum.hpp) |
