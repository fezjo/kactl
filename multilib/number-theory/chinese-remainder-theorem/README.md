# chinese-remainder-theorem

number-theory · 7 at the top level (kactl / tier 1) · 8 in `other/` (tier 2)

Reconstructs an integer x satisfying a system of congruences x = a_i (mod m_i), with coprime or non-coprime moduli, using Garner's algorithm or incremental pairwise merging via extended Euclid. Use when combining modular constraints or intersecting arithmetic progressions; it runs in O(k^2) for k congruences, or about O(log m) per pairwise merge.

Also called: CRT, Garner's algorithm, Chinese remainder, simultaneous congruences, modular congruence system, linear congruences

| file | source | scope | notes | original |
|---|---|---|---|---|
| [CRT.h](CRT.h) | kth/kactl | specialized: two congruences only, assumes mn < 2^62, asserts consistency |  | [content/number-theory/CRT.h](../../../content/number-theory/CRT.h) |
| [NyaanNyaan__bigint-garner.hpp](NyaanNyaan__bigint-garner.hpp) | NyaanNyaan/library | specialized: pairwise coprime moduli; residues and moduli are 32-bit ints; result is an arbitrary-precision integer |  | [math/bigint-garner.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/bigint-garner.hpp) |
| [NyaanNyaan__garner.hpp](NyaanNyaan__garner.hpp) | NyaanNyaan/library | general |  | [math/garner.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/garner.hpp) |
| [NyaanNyaan__math.hpp](NyaanNyaan__math.hpp) | NyaanNyaan/library | multi | also: modular-exponentiation, modular-inverse, floor-sum | [atcoder/math.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/atcoder/math.hpp) |
| [atcoder__math.hpp](atcoder__math.hpp) | atcoder/ac-library | multi | also: modular-exponentiation, modular-inverse, floor-sum | [atcoder/math.hpp](https://github.com/atcoder/ac-library/blob/864245a00b00dd008d1abfdc239618fdb7d139da/atcoder/math.hpp) |
| [maspypy__crt.hpp](maspypy__crt.hpp) | maspypy/library | general |  | [nt/crt.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/crt.hpp) |
| [maspypy__crt3.hpp](maspypy__crt3.hpp) | maspypy/library | specialized: exactly 2-5 fixed, increasing, pairwise-coprime prime moduli given as template parameters |  | [mod/crt3.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/crt3.hpp) |
| [other/ShahjalalShohag__CRT.cpp](other/ShahjalalShohag__CRT.cpp) | ShahjalalShohag/code-library | specialized: two congruences only, __int128 arithmetic |  | [Number Theory/CRT.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/CRT.cpp) |
| [other/ShahjalalShohag__Intersection_of_Arithmetic_Progressions.cpp](other/ShahjalalShohag__Intersection_of_Arithmetic_Progressions.cpp) | ShahjalalShohag/code-library | specialized: two congruences / intersection of exactly two arithmetic progressions |  | [Number Theory/Intersection of Arithmetic Progressions.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Intersection%20of%20Arithmetic%20Progressions.cpp) |
| [other/bicsi__CRT.h](other/bicsi__CRT.h) | bicsi/kactl (rewrite of the kactl file) | general |  | [content/number-theory/CRT.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/number-theory/CRT.h) |
| [other/bqi343__CRT.h](other/bqi343__CRT.h) | bqi343/cp-notebook | specialized: exactly two congruences with 0 <= f < s and products below 2^62 |  | [Implementations/content/number-theory (11.1)/Euclid/CRT.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Euclid/CRT.h) |
| [other/brunomaletta__chinese.cpp](other/brunomaletta__chinese.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Matematica/chinese.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/chinese.cpp) |
| [other/kmyk__chinese_remainder_theorem.py](other/kmyk__chinese_remainder_theorem.py) | kmyk/competitive-programming-library | general |  | [python/chinese_remainder_theorem.py](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/python/chinese_remainder_theorem.py) |
| [other/kmyk__garner.hpp](other/kmyk__garner.hpp) | kmyk/competitive-programming-library | general |  | [modulus/garner.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/garner.hpp) |
| [other/ngthanhtrung23__CRT_chemthan.h](other/ngthanhtrung23__CRT_chemthan.h) | ngthanhtrung23/ACM_Notebook_new | specialized: pairwise-coprime moduli only; incremental add(p, r) interface |  | [Math/NumberTheory/CRT_chemthan.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/NumberTheory/CRT_chemthan.h) |
