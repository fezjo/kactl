# primality-test

number-theory · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Tests whether an integer is prime by trial division, attempting every candidate divisor up to sqrt(x). Use for small inputs or when a simple, dependency-free check is preferred; runs in O(sqrt x) time.

Also called: is-prime, prime-check, prime-test, trial-division, isprime

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__isprime.cpp](beet-aizu__isprime.cpp) | beet-aizu/library | specialized: integers only; O(sqrt x) exhaustive trial division |  | [math/isprime.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/isprime.cpp) |
| [ei1333__is-prime.hpp](ei1333__is-prime.hpp) | ei1333/library | general |  | [math/number-theory/is-prime.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/is-prime.hpp) |
| [other/kmyk__primes-small.inc.cpp](other/kmyk__primes-small.inc.cpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: sieve-of-eratosthenes | [old/primes-small.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/primes-small.inc.cpp) |
| [other/kmyk__primes.hpp](other/kmyk__primes.hpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: sieve-of-eratosthenes | [number/primes.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/number/primes.hpp) |
