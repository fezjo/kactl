# product-enumeration

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates every tuple of the Cartesian product [0,A0) x [0,A1) x ... x [0,A_{N-1}) with a DFS, invoking a callback on each tuple and allowing early termination via a mutable flag. Use it instead of nested loops when the number of dimensions is variable; it takes O(N) work per tuple, i.e. O(N * product(A_i)) total time and O(N) recursion space.

Also called: cartesian-product, cartesian-product-enumeration, enumerate-product, mixed-radix-enumeration, odometer-enumeration, nested-loop-enumeration

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__product.hpp](maspypy__product.hpp) | maspypy/library | general |  | [enumerate/product.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/product.hpp) |
