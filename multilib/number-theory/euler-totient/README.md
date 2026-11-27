# euler-totient

number-theory · 8 at the top level (kactl / tier 1) · 8 in `other/` (tier 2)

Computes Euler's totient phi(n), the count of integers up to n that are coprime to n; used in modular arithmetic, primitive roots and multiplicative-order problems. A single value is found by trial division in O(sqrt n), while a sieve table computes all values up to n in O(n log log n), with segmented variants handling a range [l,r].

Also called: euler-phi, totient, phi-function, eulers-totient, euler-totient-function, phi

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__elementary-function.hpp](NyaanNyaan__elementary-function.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: number-theory-utils | [math/elementary-function.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/elementary-function.hpp) |
| [beet-aizu__totient.cpp](beet-aizu__totient.cpp) | beet-aizu/library | general |  | [math/totient.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/totient.cpp) |
| [beet-aizu__totient_table.cpp](beet-aizu__totient_table.cpp) | beet-aizu/library | general |  | [math/totient_table.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/totient_table.cpp) |
| [ei1333__euler-phi-table.hpp](ei1333__euler-phi-table.hpp) | ei1333/library | general |  | [math/number-theory/euler-phi-table.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/euler-phi-table.hpp) |
| [ei1333__euler-phi.hpp](ei1333__euler-phi.hpp) | ei1333/library | general |  | [math/number-theory/euler-phi.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/euler-phi.hpp) |
| [maspypy__array_on_divisors.hpp](maspypy__array_on_divisors.hpp) | maspypy/library | multi | multi-purpose file, main folder: divisor-zeta-transform | [nt/array_on_divisors.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/array_on_divisors.hpp) |
| [maspypy__euler_phi.hpp](maspypy__euler_phi.hpp) | maspypy/library | general |  | [nt/euler_phi.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/euler_phi.hpp) |
| [phiFunction.h](phiFunction.h) | kth/kactl | specialized: fixed limit LIM = 5,000,000, global int table, sieve precomputation only |  | [content/number-theory/phiFunction.h](../../../content/number-theory/phiFunction.h) |
| [other/ShahjalalShohag__Phi_Function.cpp](other/ShahjalalShohag__Phi_Function.cpp) | ShahjalalShohag/code-library | specialized: fixed table bound N=1e5+9, phi values only |  | [Number Theory/Phi Function.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Phi%20Function.cpp) |
| [other/bqi343__FactorBasic.h](other/bqi343__FactorBasic.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: prime-factorization | [Implementations/content/number-theory (11.1)/Primality/FactorBasic.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Primality/FactorBasic.h) |
| [other/brunomaletta__totiente.cpp](other/brunomaletta__totiente.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Matematica/totiente.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/totiente.cpp) |
| [other/hockyy__phiFunction.h](other/hockyy__phiFunction.h) | hockyy/kactl (modified kactl file) | specialized: fixed limit LIM = 5,000,000, global int table, sieve precomputation only |  | [content/number-theory/phiFunction.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/number-theory/phiFunction.h) |
| [other/indy256__PrimesAndDivisors.java](other/indy256__PrimesAndDivisors.java) | indy256/codelibrary | multi | multi-purpose file, main folder: sieve-of-eratosthenes | [java/numbertheory/PrimesAndDivisors.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numbertheory/PrimesAndDivisors.java) |
| [other/kmyk__primes_extra.hpp](other/kmyk__primes_extra.hpp) | kmyk/competitive-programming-library | general |  | [number/primes_extra.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/number/primes_extra.hpp) |
| [other/ngthanhtrung23__EulerPhi.h](other/ngthanhtrung23__EulerPhi.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Math/Prime/EulerPhi.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/Prime/EulerPhi.h) |
| [other/spaghetti-source__euler_phi.cc](other/spaghetti-source__euler_phi.cc) | spaghetti-source/algorithm | multi | also: segmented-prime-sieve | [number_theory/euler_phi.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/number_theory/euler_phi.cc) |
