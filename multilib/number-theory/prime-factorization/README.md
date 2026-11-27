# prime-factorization

number-theory · 4 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Recovers the prime factors of an integer with their exponents by dividing out candidate divisors up to sqrt(n); some versions instead use a cached smallest-prime-factor table for a fixed bound and derive divisors or Euler's totient from the result. Use it to factor moderate-size integers: plain trial division takes O(sqrt n) divisions, while the sieve-based variant precomputes up to MAX once and factors in time proportional to the number of prime factors.

Also called: trial-division, integer-factorization, factorize, prime-factors, factorization, trial-division-factorization

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__osak.hpp](NyaanNyaan__osak.hpp) | NyaanNyaan/library | specialized: compile-time MAX bound, cached smallest-prime-factor sieve, int inputs only |  | [prime/osak.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/prime/osak.hpp) |
| [beet-aizu__factorize.cpp](beet-aizu__factorize.cpp) | beet-aizu/library | general |  | [math/factorize.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/factorize.cpp) |
| [ei1333__prime-factor.hpp](ei1333__prime-factor.hpp) | ei1333/library | general |  | [math/number-theory/prime-factor.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/prime-factor.hpp) |
| [maspypy__factor.hpp](maspypy__factor.hpp) | maspypy/library | multi | multi-purpose file, main folder: pollard-rho | [nt/factor.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/factor.hpp) |
| [other/bqi343__FactorBasic.h](other/bqi343__FactorBasic.h) | bqi343/cp-notebook | multi | also: euler-totient, divisor-enumeration | [Implementations/content/number-theory (11.1)/Primality/FactorBasic.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Primality/FactorBasic.h) |
| [other/indy256__Factorization.java](other/indy256__Factorization.java) | indy256/codelibrary | multi | also: pollard-rho, fermat-factorization, trial-division, divisor-enumeration | [java/numbertheory/Factorization.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numbertheory/Factorization.java) |
| [other/indy256__Factorization.kt](other/indy256__Factorization.kt) | indy256/codelibrary | general |  | [kotlin/Factorization.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/Factorization.kt) |
| [other/indy256__factorization.cpp](other/indy256__factorization.cpp) | indy256/codelibrary | general |  | [cpp/numbertheory/factorization.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numbertheory/factorization.cpp) |
| [other/indy256__factorize.py](other/indy256__factorize.py) | indy256/codelibrary | multi | also: divisor-enumeration | [python/factorize.py](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/python/factorize.py) |
