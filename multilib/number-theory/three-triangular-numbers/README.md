# three-triangular-numbers

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Decomposes a nonnegative integer N into a sum of three triangular numbers x(x-1)/2, returning the triple (x, y, z), using Gauss's Eureka theorem. It maps N to 8N+3 and reduces to the three-square theorem, so runtime is dominated by that routine (about O(log^2 N) expected under ERH); the wrapper itself is O(1).

Also called: sum of three triangular numbers, Gauss Eureka theorem, three_triangular, triangular number decomposition, gauss three-triangular theorem, three triangular numbers

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__three_triangular.hpp](maspypy__three_triangular.hpp) | maspypy/library | general |  | [nt/three_triangular.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/three_triangular.hpp) |
