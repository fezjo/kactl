# simd-modint

number-theory · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

An AVX2-vectorized modular integer type that packs eight 32-bit residues into one value and supports componentwise addition, subtraction and multiplication via Montgomery reduction. Use it to accelerate batches of modular arithmetic such as NTT/convolutions; one operation updates all eight lanes at once, giving effectively 8x throughput (O(1) per batch of 8).

Also called: avx2-modint, vectorized-modint, packed-modint, montgomery-modint, simd-montgomery, modint-simd

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__modint__vectorize-modint.hpp](NyaanNyaan__modint__vectorize-modint.hpp) | NyaanNyaan/library | specialized: eight packed 32-bit modular residues computed with AVX2; modulus constants initialized from a static mint class via set_mod() |  | [modint/vectorize-modint.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modint/vectorize-modint.hpp) |
| [NyaanNyaan__vectorize-modint.hpp](NyaanNyaan__vectorize-modint.hpp) | NyaanNyaan/library | specialized: eight packed 32-bit modular residues via AVX2; modulus and reduction constants taken from a wrapped static mint type |  | [math-fast/vectorize-modint.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math-fast/vectorize-modint.hpp) |
| [ei1333__vectorize-mod-int.hpp](ei1333__vectorize-mod-int.hpp) | ei1333/library | specialized: eight packed 32-bit modular residues via AVX2; modulus and reduction constants supplied by a static mint type through set_mod() |  | [math/combinatorics/vectorize-mod-int.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/vectorize-mod-int.hpp) |
