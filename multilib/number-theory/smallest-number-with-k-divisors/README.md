# smallest-number-with-k-divisors

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the smallest positive integer that has exactly k divisors by factoring k into factors (exponent+1), assigning successive primes those exponents, and minimizing via memoized DP over log-primes. After a sieve it costs roughly O(d(k)^2) per query, returning the answer modulo 1e9+7 when it overflows.

Also called: smallest number having exactly k divisors, minimum number with k divisors, smallest integer with k divisors, least number with k divisors, min number with exactly k divisors, k divisors minimum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Smallest_Number_Having_Exactly_K_Divisors.cpp](other/ShahjalalShohag__Smallest_Number_Having_Exactly_K_Divisors.cpp) | ShahjalalShohag/code-library | specialized: finds smallest integer with exactly k divisors; uses primes below 1e6 and returns the value modulo 1e9+7 |  | [Number Theory/Smallest Number Having Exactly K Divisors.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Smallest%20Number%20Having%20Exactly%20K%20Divisors.cpp) |
