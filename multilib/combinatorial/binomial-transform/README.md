# binomial-transform

combinatorial · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Applies the binomial (Pascal matrix) transform and its transpose/inverse to a vector, computing g[p] = sum_q C(p,q) f[q] with factorial scaling and a single convolution in O(n log n). Use it to convert between a polynomial's values at consecutive integers and its coefficients in the binomial basis.

Also called: pascal-matrix, binomial-sum, newton-series, finite-difference, binomial-inversion, factorial-transform

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__pascal-matrix.hpp](NyaanNyaan__pascal-matrix.hpp) | NyaanNyaan/library | general |  | [fps/pascal-matrix.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/pascal-matrix.hpp) |
| [maspypy__pascal.hpp](maspypy__pascal.hpp) | maspypy/library | specialized: modint vectors and the Pascal/binomial transform only |  | [linalg/blackbox/pascal.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/blackbox/pascal.hpp) |
| [other/ShahjalalShohag__Polynomial_with_Binomial_Coefficients.cpp](other/ShahjalalShohag__Polynomial_with_Binomial_Coefficients.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 998244353; extraction from consecutive integer arguments 0..n |  | [Math/Polynomial with Binomial Coefficients.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Polynomial%20with%20Binomial%20Coefficients.cpp) |
