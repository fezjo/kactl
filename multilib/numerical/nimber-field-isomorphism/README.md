# nimber-field-isomorphism

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Provides a field isomorphism between Conway nimbers and the polynomial representation of GF(2^n), converting values in either direction via nimber2field and field2nimber. Use it to perform nimber arithmetic through ordinary finite-field operations; each conversion is linear in the machine-word bit width (O(S) for S bits), after table setup.

Also called: nimber to field, field isomorphism, nimber to polynomial, basis conversion, nimber field mapping, GF(2^n) isomorphism

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__nimber-to-field.hpp](NyaanNyaan__nimber-to-field.hpp) | NyaanNyaan/library | specialized: nimber to GF(2^n) polynomial representation |  | [math/nimber-to-field.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/nimber-to-field.hpp) |
