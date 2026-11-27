# middle-product

various · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the middle product of two polynomials/formal power series in O(n log n) via a single reversed NTT convolution. It is mainly used to speed up polynomial/FPS division and Newton-iteration inverses.

Also called: polynomial middle product, FPS middle product, middle convolution, transposed convolution, reversed convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__middle-product.hpp](NyaanNyaan__middle-product.hpp) | NyaanNyaan/library | specialized: NTT-friendly modulus only (uses FormalPowerSeries::ntt) |  | [fps/middle-product.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/middle-product.hpp) |
| [maspypy__middle_product.hpp](maspypy__middle_product.hpp) | maspypy/library | general |  | [poly/middle_product.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/middle_product.hpp) |
