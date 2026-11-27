# characteristic-polynomial

numerical · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the characteristic polynomial det(xI - A) of a square matrix, usually in O(n^3) by reducing to upper Hessenberg form and running a DP (alternatives use Newton sums/Faddeev-LeVerrier or interpolation). Use it for eigenvalues, minimal-polynomial/Cayley-Hamilton reductions, or matrix functions; naive Newton sums cost O(n^4) while the Hessenberg method is O(n^3).

Also called: charpoly, char-poly, faddeev-leverrier, newton-sums, matrix-characteristic-polynomial, det-xI-minus-A

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__characteristric-polynomial.hpp](NyaanNyaan__characteristric-polynomial.hpp) | NyaanNyaan/library | general |  | [matrix/characteristric-polynomial.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/matrix/characteristric-polynomial.hpp) |
| [maspypy__characteristic_poly.hpp](maspypy__characteristic_poly.hpp) | maspypy/library | general |  | [linalg/characteristic_poly.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/characteristic_poly.hpp) |
| [other/ShahjalalShohag__Characteristic_Polynomial_Faster.cpp](other/ShahjalalShohag__Characteristic_Polynomial_Faster.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 998244353, square matrices up to 505; Hessenberg reduction plus Lagrange interpolation |  | [Math/Characteristic Polynomial Faster.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Characteristic%20Polynomial%20Faster.cpp) |
| [other/bqi343__CharPoly.h](other/bqi343__CharPoly.h) | bqi343/cp-notebook | general |  | [Implementations/content/numerical/Matrix (11.3)/CharPoly.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Matrix%20(11.3)/CharPoly.h) |
