# quadratic-field-extension

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A numeric helper type for elements a + b·√B of the quadratic field extension F_p(√B) over a modular base field, supporting addition, subtraction, multiplication, inversion via the norm a² − b²B, comparison and exponentiation with a 128-bit exponent in O(log e) time. Use it when arithmetic naturally lives in a quadratic extension of a prime field (for example adjoining the square root of a non-residue, or Gaussian-like arithmetic modulo p); each field operation costs only a constant number of base-field operations.

Also called: adjunction, quadratic-extension, sqrt-adjunction, extension-field, adjunction-modint

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__adjunction-modint.hpp](NyaanNyaan__adjunction-modint.hpp) | NyaanNyaan/library | general |  | [modint/adjunction-modint.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modint/adjunction-modint.hpp) |
