# wiedemann-determinant

numerical · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Wiedemann's randomized black-box algorithm computes the determinant (and optionally the minimal polynomial, matrix powers, or a linear solve) of a very large sparse matrix given only a matvec oracle, by running Berlekamp-Massey on a random Krylov sequence. It needs about O(n) matvec applications and O(n^2) field operations, making it useful when Gaussian elimination is too slow for the matrix size.

Also called: blackbox-determinant, black-box-linear-algebra, sparse-matrix-determinant, minimal-polynomial, krylov-subspace, berlekamp-massey-determinant

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__sparse-matrix.hpp](ei1333__sparse-matrix.hpp) | ei1333/library | general |  | [math/fps/sparse-matrix.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/sparse-matrix.hpp) |
| [maspypy__det.hpp](maspypy__det.hpp) | maspypy/library | general |  | [linalg/blackbox/det.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/blackbox/det.hpp) |
| [other/ShahjalalShohag__Determinant_of_Sparse_Matrix.cpp](other/ShahjalalShohag__Determinant_of_Sparse_Matrix.cpp) | ShahjalalShohag/code-library | specialized: modulus 998244353, sparse matrix given as distinct nonzero entries, randomized |  | [Math/Determinant of Sparse Matrix.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Determinant%20of%20Sparse%20Matrix.cpp) |
| [other/ahsoltan__FastMulDet.h](other/ahsoltan__FastMulDet.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | general |  | [content/numerical/FastMulDet.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/numerical/FastMulDet.h) |
| [other/bqi343__SparseDet.h](other/bqi343__SparseDet.h) | bqi343/cp-notebook | specialized: sparse matrix given as nonzero entries, randomized, library's fixed modulus |  | [Implementations/content/numerical/Matrix (11.3)/SparseDet.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Matrix%20(11.3)/SparseDet.h) |
