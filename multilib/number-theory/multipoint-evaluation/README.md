# multipoint-evaluation

number-theory · 7 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Fast evaluation of a polynomial (or formal power series) at many given points, built on a product/subproduct tree of linear factors and a remainder tree; the same tree also supports fast interpolation from point-value pairs. Runs in O(n log^2 n) with generic multiplication or O(M(n) log n) with NTT, and is used when all values of one polynomial at a set of points are needed.

Also called: multipoint evaluation, multi-point evaluation, fast multipoint evaluation, subproduct tree, remainder tree, polynomial interpolation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fast-interpolate.hpp](NyaanNyaan__fast-interpolate.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: polynomial-interpolation | [fps/fast-interpolate.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fast-interpolate.hpp) |
| [NyaanNyaan__fast-multieval.hpp](NyaanNyaan__fast-multieval.hpp) | NyaanNyaan/library | general |  | [fps/fast-multieval.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fast-multieval.hpp) |
| [NyaanNyaan__multipoint-evaluation.hpp](NyaanNyaan__multipoint-evaluation.hpp) | NyaanNyaan/library | general |  | [fps/multipoint-evaluation.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/multipoint-evaluation.hpp) |
| [beet-aizu__multieval.cpp](beet-aizu__multieval.cpp) | beet-aizu/library | general |  | [polynomial/multieval.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/polynomial/multieval.cpp) |
| [ei1333__multipoint-evaluation.hpp](ei1333__multipoint-evaluation.hpp) | ei1333/library | general |  | [math/fps/multipoint-evaluation.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/multipoint-evaluation.hpp) |
| [maspypy__multipoint.hpp](maspypy__multipoint.hpp) | maspypy/library | multi | also: multipoint-interpolation, subproduct-tree | [poly/multipoint.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/multipoint.hpp) |
| [maspypy__multipoint_evaluation_for_prefix_product.hpp](maspypy__multipoint_evaluation_for_prefix_product.hpp) | maspypy/library | specialized: evaluates only prefixes F[0..CNT[i]-1] of a polynomial sequence at each point; modular mint type |  | [poly/multipoint_evaluation_for_prefix_product.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/multipoint_evaluation_for_prefix_product.hpp) |
| [other/ahsoltan__FFTPoly.h](other/ahsoltan__FFTPoly.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: polynomial | [content/numerical/FFTPoly.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/numerical/FFTPoly.h) |
| [other/bqi343__PolyMultipoint.h](other/bqi343__PolyMultipoint.h) | bqi343/cp-notebook | multi | also: polynomial-interpolation | [Implementations/content/numerical/Polynomials/PolyMultipoint.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/PolyMultipoint.h) |
| [other/brunomaletta__multipointEvaluation.cpp](other/brunomaletta__multipointEvaluation.cpp) | brunomaletta/Biblioteca | multi | also: polynomial-interpolation, product-tree | [Codigo/Matematica/multipointEvaluation.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/multipointEvaluation.cpp) |
| [other/hockyy__PolyEvaluate.h](other/hockyy__PolyEvaluate.h) | hockyy/kactl (adds an algorithm kactl lacks) | general |  | [content/numerical/PolyEvaluate.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/PolyEvaluate.h) |
| [other/spaghetti-source__polynomial_int.cc](other/spaghetti-source__polynomial_int.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: polynomial | [math/polynomial_int.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/polynomial_int.cc) |
