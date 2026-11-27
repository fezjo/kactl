# prime-signature-counting

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts how many integers up to a bound N share each prime signature, i.e. each descending multiset of exponents in the prime factorization (also called factor type). It uses a prime sieve plus a prime-counting table and enumerates exponent patterns by DFS; runs in roughly O(N^(2/3)) time.

Also called: prime-signature, factor-type, exponent-pattern, prime-factorization-type, count-by-prime-signature, prime-exponent-multiset

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_by_factor_type.hpp](maspypy__count_by_factor_type.hpp) | maspypy/library | specialized: counts integers up to a bound grouped by prime-exponent multiset (factor type) |  | [nt/count_by_factor_type.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/count_by_factor_type.hpp) |
