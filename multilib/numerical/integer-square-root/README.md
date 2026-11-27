# integer-square-root

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes floor(sqrt(n)) for a signed 64-bit integer, returning 0 when n is non-positive. It starts from a floating-point sqrt estimate and corrects it with integer square comparisons, so it runs in O(1) time.

Also called: isqrt, integer sqrt, floor sqrt, sqrt floor, perfect square root, square root integer

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__elementary-function.hpp](NyaanNyaan__elementary-function.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: number-theory-utils | [math/elementary-function.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/elementary-function.hpp) |
| [NyaanNyaan__isqrt.hpp](NyaanNyaan__isqrt.hpp) | NyaanNyaan/library | general |  | [math/isqrt.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/isqrt.hpp) |
