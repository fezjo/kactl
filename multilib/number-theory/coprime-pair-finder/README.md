# coprime-pair-finder

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A dynamic data structure over an integer array that, for a queried index i, enumerates all remaining indices j whose value A[j] is coprime to A[i], and supports removing indices. It precomputes divisibility bitsets for the smallest primes (plus frequent large primes) to enumerate coprimes quickly, trading preprocessing time and memory for fast queries.

Also called: coprime-pairs, coprime-query, relatively-prime-pairs, gcd-one-pairs, coprime-enumeration, coprime-indices

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__find_coprime_pair.hpp](maspypy__find_coprime_pair.hpp) | maspypy/library | specialized: integer arrays with bounded maximum value; enumerates coprimes of one element with deletions |  | [nt/find_coprime_pair.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/find_coprime_pair.hpp) |
