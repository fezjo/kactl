# fenwick-tree-range-add-point-query

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A Fenwick (binary indexed) tree variant that applies a monoid element to a whole range and retrieves a single point value in O(log n) per operation, requiring the monoid to provide inverses. Use it for range-add/point-query workloads; it can also materialize all point values at once via get_all.

Also called: binary-indexed-tree, bit, fenwick, range-add-point-query, dual-fenwick-tree, range-update-point-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dual_fenwicktree.hpp](maspypy__dual_fenwicktree.hpp) | maspypy/library | general |  | [ds/fenwicktree/dual_fenwicktree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/fenwicktree/dual_fenwicktree.hpp) |
