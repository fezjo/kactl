# min-25-sieve

number-theory · 7 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes prefix sums of a multiplicative function up to large N in sublinear time (about O(N^(3/4)/log N) time and O(sqrt N) memory) by sieving the floor(N/i) values and recursing over prime powers; this also yields prime counts and prime sums. Use it when N is too large for a linear sieve and you need sums of multiplicative functions or primes up to N.

Also called: min_25 sieve, lucier sieve, multiplicative function prefix sum, prime sum sieve, prime counting sieve, sublinear multiplicative sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Min25.h](Min25.h) | kth/kactl | general |  | [content/number-theory/Min25.h](../../../content/number-theory/Min25.h) |
| [NyaanNyaan__black-algorithm.hpp](NyaanNyaan__black-algorithm.hpp) | NyaanNyaan/library | general |  | [unused/develop/black-algorithm.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/develop/black-algorithm.hpp) |
| [NyaanNyaan__sum-of-multiplicative-function.hpp](NyaanNyaan__sum-of-multiplicative-function.hpp) | NyaanNyaan/library | general |  | [multiplicative-function/sum-of-multiplicative-function.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/sum-of-multiplicative-function.hpp) |
| [maspypy__multiplicative_sum.hpp](maspypy__multiplicative_sum.hpp) | maspypy/library | specialized: multiplicative functions only; requires caller-supplied prime-power values and a prefix-sum oracle over primes |  | [nt/multiplicative_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/multiplicative_sum.hpp) |
| [maspypy__prime_sum.hpp](maspypy__prime_sum.hpp) | maspypy/library | specialized: completely multiplicative f only; prefix sums only at n = floor(N/i); floating-point used for large arguments |  | [nt/prime_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/prime_sum.hpp) |
| [maspypy__prime_sum_mod4.hpp](maspypy__prime_sum_mod4.hpp) | maspypy/library | specialized: residue classes modulo 4 only (primes congruent to 1 or 3 mod 4); templated result type T; built on Prime_Sum<T> |  | [nt/prime_sum_mod4.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/prime_sum_mod4.hpp) |
| [maspypy__prime_sum_mod6.hpp](maspypy__prime_sum_mod6.hpp) | maspypy/library | specialized: primes in residue classes 1 and 5 modulo 6 only; supports counts and sums |  | [nt/prime_sum_mod6.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/prime_sum_mod6.hpp) |
| [other/ShahjalalShohag__Min_25_Sieve.cpp](other/ShahjalalShohag__Min_25_Sieve.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1000000007, polynomial degree at most 3, f(p^k) hard-wired to p^k(p^k-1), array size N=2e5+9 |  | [Number Theory/Min_25 Sieve.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Min_25%20Sieve.cpp) |
