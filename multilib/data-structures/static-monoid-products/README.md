# static-monoid-products

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

An offline routine for many static range-product queries over any associative monoid: queries are grouped by the split point M at the highest differing bit of L and R-1, prefix/suffix products around M are computed once per group, and a callback receives the two halves. Use when all range aggregates (sum, min, xor, matrix product, etc.) on an immutable array are known in advance; total cost is O(n log n + Q) time and O(n + Q) memory, i.e. O(1) amortized work per query after preprocessing.

Also called: static monoid products, offline range product, offline static range product queries, static range product, offline monoid product queries, offline disjoint sparse table

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__static_monoid_products.hpp](maspypy__static_monoid_products.hpp) | maspypy/library | general |  | [ds/offline_query/static_monoid_products.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/static_monoid_products.hpp) |
| [maspypy__static_range_product_group.hpp](maspypy__static_range_product_group.hpp) | maspypy/library | general |  | [ds/static_range_product_group.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/static_range_product_group.hpp) |
