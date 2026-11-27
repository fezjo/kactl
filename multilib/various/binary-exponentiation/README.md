# binary-exponentiation

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Raises a monoid element to a non-negative integer exponent using binary exponentiation, taking O(log exp) calls to the monoid operation (or delegating to a native power method when available). Use it to compute fast powers of matrices, modular integers, or any associative operation with an identity.

Also called: exponentiation by squaring, fast exponentiation, fast power, monoid pow, powmod

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__monoid_pow.hpp](maspypy__monoid_pow.hpp) | maspypy/library | general |  | [alg/monoid_pow.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid_pow.hpp) |
