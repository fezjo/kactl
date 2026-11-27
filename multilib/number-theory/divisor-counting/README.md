# divisor-counting

number-theory · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the divisor-counting function tau(n), the number of positive divisors of an integer. Use it to count divisors of a single large integer via prime factorization (e.g. Pollard-rho), or of all integers up to a bound/in a range via a sieve; typically O(log n) per query after O(N log N) or sieve preprocessing.

Also called: divisor-count, tau-function, number-of-divisors, divisor-function, count-divisors, sigma-0

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Harmonic_Number_Example.cpp](other/ShahjalalShohag__Harmonic_Number_Example.cpp) | ShahjalalShohag/code-library | specialized: divisor count only, fixed bound N = 1e6+9 |  | [Basics/Harmonic Number Example.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Basics/Harmonic%20Number%20Example.cpp) |
| [other/ngthanhtrung23__cnt_divisors.h](other/ngthanhtrung23__cnt_divisors.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Math/NumberTheory/cnt_divisors.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/NumberTheory/cnt_divisors.h) |
| [other/potatoesandfrenchfries__CountingDivisors.cpp](other/potatoesandfrenchfries__CountingDivisors.cpp) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | also: smallest-prime-factor-sieve | [content/appendix/sol/CountingDivisors.cpp](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/sol/CountingDivisors.cpp) |
