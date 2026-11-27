# floor-monoid-product

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the product of a monoid over a floor-linear (Beatty-like) sequence, where floor((a k + b)/m) copies of y are inserted between successive copies of x. Uses Euclidean-style recursive reduction to aggregate very long structured sequences in O(log m) monoid operations.

Also called: floor-monoid, floor-linear-monoid, floor-sum-monoid, beatty-monoid-product, floor-linear-product, monoid-floor-product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__floor_monoid_product.hpp](maspypy__floor_monoid_product.hpp) | maspypy/library | specialized: the floor-linear (a k + b) / m pattern only, with integer arithmetic and monoid pow available |  | [mod/floor_monoid_product.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/floor_monoid_product.hpp) |
