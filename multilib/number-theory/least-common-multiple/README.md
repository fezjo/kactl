# least-common-multiple

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the least common multiple of a list of integers by prime-factorizing each element, keeping the maximum exponent per prime, and multiplying p^e in a target modular type; returns 1 for an empty list. It can factor with a precomputed smallest-prime-factor sieve in about O(max A + n log A) time, or by trial division in O(n sqrt A).

Also called: lcm, LCM, lcm of array, all lcm, lcm via prime factorization, least common multiple of list

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__all_lcm.hpp](maspypy__all_lcm.hpp) | maspypy/library | general |  | [nt/all_lcm.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/all_lcm.hpp) |
