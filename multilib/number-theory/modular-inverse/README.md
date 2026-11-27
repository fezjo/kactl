# modular-inverse

number-theory · 8 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the modular inverse of a modulo m (the value x with a*x ≡ 1 mod m), used for division under a modulus. General versions use the extended Euclidean algorithm in O(log m) time; variants use Fermat exponentiation, precomputed tables for O(1) queries, or Newton/Hensel iteration modulo powers of two.

Also called: mod-inverse, modinv, multiplicative-inverse, inverse-modulo, extgcd-inverse, modular-reciprocal

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fast-inv.hpp](NyaanNyaan__fast-inv.hpp) | NyaanNyaan/library | specialized: fixed modulus 998244353; benchmark utility rather than a reusable library type |  | [unused/old/trial/fast-inv.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/old/trial/fast-inv.hpp) |
| [NyaanNyaan__inv-mod.hpp](NyaanNyaan__inv-mod.hpp) | NyaanNyaan/library | general |  | [math/inv-mod.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/inv-mod.hpp) |
| [NyaanNyaan__inv-o1.hpp](NyaanNyaan__inv-o1.hpp) | NyaanNyaan/library | specialized: prime modulus given as a template parameter; O(1) queries after O(MOD) preprocessing |  | [math-fast/inv-o1.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math-fast/inv-o1.hpp) |
| [NyaanNyaan__inv.hpp](NyaanNyaan__inv.hpp) | NyaanNyaan/library | specialized: fixed odd compile-time modulus < 2^30 with existing inverse |  | [math-fast/inv.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math-fast/inv.hpp) |
| [beet-aizu__inverse.cpp](beet-aizu__inverse.cpp) | beet-aizu/library | general |  | [mod/inverse.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/mod/inverse.cpp) |
| [maspypy__O1_inverse.hpp](maspypy__O1_inverse.hpp) | maspypy/library | specialized: prime modulus from mint::get_mod(), requires p <= 2^30; O(1) query with O(p^(2/3)) precomputation |  | [mod/O1_inverse.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/O1_inverse.hpp) |
| [maspypy__mod_inv.hpp](maspypy__mod_inv.hpp) | maspypy/library | general |  | [mod/mod_inv.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/mod_inv.hpp) |
| [maspypy__mod_inv_u64.hpp](maspypy__mod_inv_u64.hpp) | maspypy/library | specialized: odd 64-bit unsigned integers, inverse modulo 2^64 |  | [mod/mod_inv_u64.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/mod_inv_u64.hpp) |
| [other/kmyk__modinv.hpp](other/kmyk__modinv.hpp) | kmyk/competitive-programming-library | general |  | [modulus/modinv.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/modulus/modinv.hpp) |
