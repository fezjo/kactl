# geometric-polynomial-sum-interpolation

numerical · 1 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Extrapolates a sequence that is the prefix sum of r^i times a polynomial in i (a_n = sum_{k<=n} r^k P(k)) from its first d+1 terms, returning the value at an arbitrary index n; when r = 1 it falls back to Lagrange interpolation of a polynomial. Typical cost is O(d^2), or O(d log d) with NTT-based convolution.

Also called: polynomial interpolation, Lagrange interpolation, geometric series polynomial sum, sequence extrapolation, sum of geometric times polynomial, geometric progression sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__interpolate_poly_exp_sum.hpp](maspypy__interpolate_poly_exp_sum.hpp) | maspypy/library | general |  | [seq/interpolate_poly_exp_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/interpolate_poly_exp_sum.hpp) |
| [other/ShahjalalShohag__Polynomial_Sum.cpp](other/ShahjalalShohag__Polynomial_Sum.cpp) | ShahjalalShohag/code-library | multi | multi-purpose file, main folder: sum-of-exponential-times-polynomial | [Math/Polynomial Sum.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Polynomial%20Sum.cpp) |
| [other/ahsoltan__FFTPoly.h](other/ahsoltan__FFTPoly.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: polynomial | [content/numerical/FFTPoly.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/numerical/FFTPoly.h) |
| [other/bqi343__PolyMultipoint.h](other/bqi343__PolyMultipoint.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: multipoint-evaluation | [Implementations/content/numerical/Polynomials/PolyMultipoint.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/PolyMultipoint.h) |
| [other/brunomaletta__multipointEvaluation.cpp](other/brunomaletta__multipointEvaluation.cpp) | brunomaletta/Biblioteca | multi | multi-purpose file, main folder: multipoint-evaluation | [Codigo/Matematica/multipointEvaluation.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/multipointEvaluation.cpp) |
| [other/spaghetti-source__polynomial_int.cc](other/spaghetti-source__polynomial_int.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: polynomial | [math/polynomial_int.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/polynomial_int.cc) |
