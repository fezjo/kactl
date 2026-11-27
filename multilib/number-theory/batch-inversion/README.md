# batch-inversion

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the modular inverse of every element of an array of n nonzero values in O(n) time, using prefix products, one full-product inverse, and suffix products. Use when many inverses modulo a prime are needed at once instead of n separate O(log mod) inversions.

Also called: precompute-inverses, inverse-all, batch-modular-inverse, all-inverses, modular-inverse-batch

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__all_inverse.hpp](maspypy__all_inverse.hpp) | maspypy/library | specialized: batch inversion of all elements of an array; requires a modular integer type with inverse() and all inputs nonzero |  | [mod/all_inverse.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/all_inverse.hpp) |
