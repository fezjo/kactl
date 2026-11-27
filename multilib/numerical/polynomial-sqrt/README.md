# polynomial-sqrt

numerical · 3 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the square root of a formal power series modulo x^n by Newton iteration, repeatedly refining an approximate root using series inversion and convolution. Use it when a generating function needs a square root; it runs in O(n log n) time with NTT-based multiplication.

Also called: fps-sqrt, formal-power-series-sqrt, power-series-square-root, polynomial-square-root, series-sqrt

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fps-sqrt.hpp](NyaanNyaan__fps-sqrt.hpp) | NyaanNyaan/library | general |  | [fps/fps-sqrt.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-sqrt.hpp) |
| [beet-aizu__sqrt.cpp](beet-aizu__sqrt.cpp) | beet-aizu/library | specialized: square root only, requires constant term 1 and invertibility of 2 |  | [formalpowerseries/sqrt.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/formalpowerseries/sqrt.cpp) |
| [maspypy__fps_sqrt.hpp](maspypy__fps_sqrt.hpp) | maspypy/library | general |  | [poly/fps_sqrt.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/fps_sqrt.hpp) |
| [other/bqi343__PolyInv.h](other/bqi343__PolyInv.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: formal-power-series | [Implementations/content/numerical/Polynomials/PolyInv.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/PolyInv.h) |
| [other/bqi343__PolyInvSimpler.h](other/bqi343__PolyInvSimpler.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: formal-power-series | [Implementations/content/numerical/Polynomials/PolyInvSimpler.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/PolyInvSimpler.h) |
