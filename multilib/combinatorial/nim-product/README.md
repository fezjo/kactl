# nim-product

combinatorial · 4 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the nim product (multiplication in the field of nimbers, where addition is XOR), used in combinatorial game theory to combine Sprague–Grundy values of independent games. Implementations use memoized recursion over Fermat powers or precomputed tables, giving about O(log² n) or O(log n) time per product.

Also called: nimber multiplication, nim multiplication, nimber product, nimber arithmetic, nimbers, nim product field

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NimProduct.h](NimProduct.h) | kth/kactl | general |  | [content/combinatorial/NimProduct.h](../../../content/combinatorial/NimProduct.h) |
| [NyaanNyaan__nimber.hpp](NyaanNyaan__nimber.hpp) | NyaanNyaan/library | general |  | [math/nimber.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/nimber.hpp) |
| [maspypy__base.hpp](maspypy__base.hpp) | maspypy/library | general |  | [nt/nimber/base.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/nimber/base.hpp) |
| [maspypy__nimber_impl.hpp](maspypy__nimber_impl.hpp) | maspypy/library | general |  | [nt/nimber/nimber_impl.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/nimber/nimber_impl.hpp) |
| [other/bqi343__NimProduct.h](other/bqi343__NimProduct.h) | bqi343/cp-notebook | general |  | [Implementations/content/combinatorial (11.2)/NimProduct.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/combinatorial%20(11.2)/NimProduct.h) |
| [other/ngthanhtrung23__nim_product.h](other/ngthanhtrung23__nim_product.h) | ngthanhtrung23/ACM_Notebook_new | specialized: unsigned 64-bit operands only (0 <= x,y < 2^64), using precomputed lookup tables |  | [Math/nim_product.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/nim_product.h) |
