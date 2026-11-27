# factorial-modulo-prime

number-theory · 4 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes n! modulo a prime in roughly O(sqrt(n) log n) time by building a doubling/product tree of consecutive-integer blocks and evaluating it at shifted sample points. Use it when n is large (up to around the modulus) and fast factorial queries are needed; some variants strip factors of p via a Wilson-theorem-style recursion in O(p log_p n) to handle n >= p.

Also called: factorial mod prime, fast factorial, n! mod p, factmod, factorial mod p

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__factorial.hpp](NyaanNyaan__factorial.hpp) | NyaanNyaan/library | specialized: factorial modulo a prime (mint must be invertible; n bounded by the modulus) |  | [modulo/factorial.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/factorial.hpp) |
| [beet-aizu__factorial.cpp](beet-aizu__factorial.cpp) | beet-aizu/library | specialized: 32-bit prime modulus given at runtime, fixed block size 2^15 |  | [mod/factorial.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/mod/factorial.cpp) |
| [ei1333__factorial.hpp](ei1333__factorial.hpp) | ei1333/library | general |  | [math/combinatorics/factorial.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/factorial.hpp) |
| [maspypy__factorial107.hpp](maspypy__factorial107.hpp) | maspypy/library | specialized: fixed modulus 1000000007 and fixed length 1024 |  | [mod/factorial107.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/factorial107.hpp) |
| [other/ngthanhtrung23__FactorialMod.h](other/ngthanhtrung23__FactorialMod.h) | ngthanhtrung23/ACM_Notebook_new | specialized: factorial of a non-negative integer modulo a prime p, excluding powers of p |  | [Math/NumberTheory/FactorialMod.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/NumberTheory/FactorialMod.h) |
