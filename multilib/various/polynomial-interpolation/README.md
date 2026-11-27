# polynomial-interpolation

various · 5 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Given n distinct points (x_i, y_i), constructs the unique polynomial of degree < n passing through them, usually over a modular/NTT-friendly field. It builds a (sub)product tree, obtains barycentric weights by evaluating the product's derivative at each x_i, and recombines via divide-and-conquer in O(n log^2 n) time.

Also called: lagrange-interpolation, fast-interpolation, interpolate, product-tree-interpolation, subproduct-tree, multipoint-interpolation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fast-interpolate.hpp](NyaanNyaan__fast-interpolate.hpp) | NyaanNyaan/library | multi | also: multipoint-evaluation, subproduct-tree | [fps/fast-interpolate.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fast-interpolate.hpp) |
| [NyaanNyaan__polynomial-interpolation.hpp](NyaanNyaan__polynomial-interpolation.hpp) | NyaanNyaan/library | general |  | [fps/polynomial-interpolation.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/polynomial-interpolation.hpp) |
| [beet-aizu__interpolate.cpp](beet-aizu__interpolate.cpp) | beet-aizu/library | general |  | [polynomial/interpolate.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/polynomial/interpolate.cpp) |
| [ei1333__polynomial-interpolation.hpp](ei1333__polynomial-interpolation.hpp) | ei1333/library | specialized: modular Mint coefficients via subproduct tree; x_i must be distinct |  | [math/fps/polynomial-interpolation.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/polynomial-interpolation.hpp) |
| [maspypy__multipoint.hpp](maspypy__multipoint.hpp) | maspypy/library | multi | multi-purpose file, main folder: multipoint-evaluation | [poly/multipoint.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/multipoint.hpp) |
| [other/hockyy__PolyInterpolate.h](other/hockyy__PolyInterpolate.h) | hockyy/kactl (rewrite of the kactl file) | specialized: fixed-modulus modular polynomials from PolyBase; x_i must be distinct |  | [content/numerical/PolyInterpolate.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/PolyInterpolate.h) |
