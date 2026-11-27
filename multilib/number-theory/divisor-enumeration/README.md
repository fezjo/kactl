# divisor-enumeration

number-theory · 3 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Enumerates all positive divisors of an integer, either by trial division up to sqrt(n) or by expanding its prime factorization, returning a sorted list (one variant also answers k-th smallest divisor queries). Trial division runs in O(sqrt n) plus sorting; factorization-based generation is proportional to the number of divisors produced.

Also called: divisors, enumerate-divisors, all-divisors, divisor-list, list-divisors

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__elementary-function.hpp](NyaanNyaan__elementary-function.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: number-theory-utils | [math/elementary-function.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/elementary-function.hpp) |
| [ei1333__divisor.hpp](ei1333__divisor.hpp) | ei1333/library | specialized: single int64_t integer; returns sorted list of all positive divisors |  | [math/number-theory/divisor.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/divisor.hpp) |
| [maspypy__divisors.hpp](maspypy__divisors.hpp) | maspypy/library | general |  | [nt/divisors.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/divisors.hpp) |
| [other/ShahjalalShohag__Divisors.cpp](other/ShahjalalShohag__Divisors.cpp) | ShahjalalShohag/code-library | general |  | [Basics/Divisors.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Basics/Divisors.cpp) |
| [other/bqi343__FactorBasic.h](other/bqi343__FactorBasic.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: prime-factorization | [Implementations/content/number-theory (11.1)/Primality/FactorBasic.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Primality/FactorBasic.h) |
| [other/indy256__Factorization.java](other/indy256__Factorization.java) | indy256/codelibrary | multi | multi-purpose file, main folder: prime-factorization | [java/numbertheory/Factorization.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numbertheory/Factorization.java) |
| [other/indy256__factorize.py](other/indy256__factorize.py) | indy256/codelibrary | multi | multi-purpose file, main folder: prime-factorization | [python/factorize.py](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/factorize.py) |
| [other/kmyk__primes-small.inc.cpp](other/kmyk__primes-small.inc.cpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: sieve-of-eratosthenes | [old/primes-small.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/primes-small.inc.cpp) |
| [other/kmyk__primes.hpp](other/kmyk__primes.hpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: sieve-of-eratosthenes | [number/primes.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/number/primes.hpp) |
