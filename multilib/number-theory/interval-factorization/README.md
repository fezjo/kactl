# interval-factorization

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Sieves all primes up to sqrt(R) and divides them out of each entry to compute the prime factorization of every integer in the half-open interval [L, R). Use when the full factorization of a consecutive range of numbers is needed; it runs in about O((R-L) log log R + sqrt(R) log log sqrt(R)) time plus the cost of reporting factors.

Also called: range factorization, factorize interval, segment factorization, prime factorization sieve, factor numbers in range, batch factorization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__factor_interval.hpp](maspypy__factor_interval.hpp) | maspypy/library | general |  | [nt/factor_interval.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/factor_interval.hpp) |
