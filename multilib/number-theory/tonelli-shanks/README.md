# tonelli-shanks

number-theory · 3 at the top level (kactl / tier 1) · 6 in `other/` (tier 2)

Computes a square root of a modulo an odd prime p, i.e. x with x^2 ≡ a (mod p), returning -1 (or a sentinel) when a is a quadratic non-residue; most implementations use Tonelli–Shanks, sometimes with Cipolla's method. Used whenever a modular square root is needed (e.g. quadratic-residue tests, point decompression); runs in O(log^2 p) time, with an O(log p) shortcut for p ≡ 3 mod 4.

Also called: mod-sqrt, modular-square-root, sqrt-mod, modsqrt, cipolla

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ModSqrt.h](ModSqrt.h) | kth/kactl | general |  | [content/number-theory/ModSqrt.h](../../../content/number-theory/ModSqrt.h) |
| [NyaanNyaan__mod-sqrt.hpp](NyaanNyaan__mod-sqrt.hpp) | NyaanNyaan/library | specialized: prime modulus only |  | [modulo/mod-sqrt.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/mod-sqrt.hpp) |
| [ei1333__mod-sqrt.hpp](ei1333__mod-sqrt.hpp) | ei1333/library | general |  | [math/combinatorics/mod-sqrt.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/combinatorics/mod-sqrt.hpp) |
| [other/ShahjalalShohag__Tonelli_Shanks_Algorithm.cpp](other/ShahjalalShohag__Tonelli_Shanks_Algorithm.cpp) | ShahjalalShohag/code-library | specialized: prime modulus only, with a fast path for p congruent to 3 modulo 4 |  | [Number Theory/Tonelli Shanks Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Tonelli%20Shanks%20Algorithm.cpp) |
| [other/ahsoltan__ModSqrt.h](other/ahsoltan__ModSqrt.h) | ahsoltan/kactl2 (small change to the kactl file) | specialized: odd prime modulus only, with Legendre-test rejection of non-residues |  | [content/number-theory/ModSqrt.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/number-theory/ModSqrt.h) |
| [other/bqi343__ModSqrt.h](other/bqi343__ModSqrt.h) | bqi343/cp-notebook | specialized: odd prime modulus only; int values, relies on the global prime MOD from ModInt.h |  | [Implementations/content/number-theory (11.1)/Modular Arithmetic/ModSqrt.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Modular%20Arithmetic/ModSqrt.h) |
| [other/hockyy__ModSqrt.h](other/hockyy__ModSqrt.h) | hockyy/kactl (modified kactl file) | general |  | [content/number-theory/ModSqrt.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/number-theory/ModSqrt.h) |
| [other/kmyk__modsqrt.hpp](other/kmyk__modsqrt.hpp) | kmyk/competitive-programming-library | specialized: prime modulus only, and returns -1 for quadratic non-residues |  | [modulus/modsqrt.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/modsqrt.hpp) |
| [other/spaghetti-source__modular_arithmetics.cc](other/spaghetti-source__modular_arithmetics.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: modint | [number_theory/modular_arithmetics.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/number_theory/modular_arithmetics.cc) |
