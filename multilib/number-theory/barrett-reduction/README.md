# barrett-reduction

number-theory · 4 at the top level (kactl / tier 1) · 2 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Barrett reduction precomputes a reciprocal for a fixed modulus so that division (a % b) or modular multiplication (a * b % m) can be done with a wide multiply and shift instead of a costly hardware division. Use it to speed up tight modular-arithmetic loops (e.g. inside a modint); each operation is O(1) with a single multiply-shift after a one-time precomputation.

Also called: barrett, fast-mod, fastmod, fast-division, modular-multiplication, reciprocal-multiplication

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__barrett-reduction.hpp](NyaanNyaan__barrett-reduction.hpp) | NyaanNyaan/library | general |  | [modint/barrett-reduction.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modint/barrett-reduction.hpp) |
| [NyaanNyaan__internal_math.hpp](NyaanNyaan__internal_math.hpp) | NyaanNyaan/library | multi | also: modular-exponentiation, miller-rabin-primality-test, extended-euclidean-algorithm, primitive-root | [atcoder/internal_math.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/atcoder/internal_math.hpp) |
| [atcoder__internal_math.hpp](atcoder__internal_math.hpp) | atcoder/ac-library | multi | also: modular-exponentiation, miller-rabin-primality-test, extended-euclidean-algorithm, primitive-root | [atcoder/internal_math.hpp](https://github.com/atcoder/ac-library/blob/864245a00b00dd008d1abfdc239618fdb7d139da/atcoder/internal_math.hpp) |
| [maspypy__barrett.hpp](maspypy__barrett.hpp) | maspypy/library | general |  | [mod/barrett.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/barrett.hpp) |
| [other/bqi343__FastMod.h](other/bqi343__FastMod.h) | bqi343/cp-notebook | general |  | [Implementations/content/number-theory (11.1)/Modular Arithmetic/FastMod.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Modular%20Arithmetic/FastMod.h) |
| [other/kmyk__extgcd.inc.cpp](other/kmyk__extgcd.inc.cpp) | kmyk/competitive-programming-library | multi | multi-purpose file, main folder: extended-euclidean-algorithm | [old/extgcd.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/extgcd.inc.cpp) |
