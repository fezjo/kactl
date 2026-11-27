# finite-field

number-theory · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Arithmetic in characteristic-two finite fields GF(2^K): addition, subtraction, multiplication, division/inversion and exponentiation modulo a fixed irreducible polynomial over F_2. Use when computations must be done in a binary extension field (e.g. polynomial fingerprinting); operations take about O(K) to O(K^2) time depending on the multiplication method.

Also called: finite-field-arithmetic, galois-field, gf, gf2, binary-field

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__GF2.hpp](maspypy__GF2.hpp) | maspypy/library | specialized: characteristic-2 fields GF(2^K) only, K <= 64, with hard-coded irreducible polynomials |  | [nt/GF2.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/GF2.hpp) |
| [other/ShahjalalShohag__Finite_Field_Arithmetic_Binary.cpp](other/ShahjalalShohag__Finite_Field_Arithmetic_Binary.cpp) | ShahjalalShohag/code-library | multi | also: gaussian-elimination, determinant, randomized-polynomial-identity-testing | [Math/Finite Field Arithmetic Binary.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Finite%20Field%20Arithmetic%20Binary.cpp) |
