# modular-number-with-zero

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A modular integer type that stores a value as a unit part modulo MOD times a power of MOD (the exponent tracking factors of the modulus), supporting multiplication, division, negation, equality, exponentiation and conversion to a normal modint. Use it when doing arithmetic modulo a (prime) modulus but values may be divisible by MOD and must still be invertible; basic operations are O(1), inverse is O(log MOD) and powering is O(log k).

Also called: zmint, modint with zero, zero-aware modular integer, modular integer with zero tracking, modint with zero exponent, p-adic unit with valuation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__mint_with_zero.hpp](other/kmyk__mint_with_zero.hpp) | kmyk/competitive-programming-library | general |  | [modulus/mint_with_zero.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/mint_with_zero.hpp) |
