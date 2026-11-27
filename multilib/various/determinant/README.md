# determinant

various · 5 at the top level (kactl / tier 1) · 8 in `other/` (tier 2)

Computes the determinant of a square matrix by Gaussian elimination, with variants for floating-point, fixed prime modulus, and arbitrary (possibly composite) modulus arithmetic. Runs in O(n^3) time, using partial pivoting for doubles and Euclidean-style elimination to avoid inverses modulo composite numbers.

Also called: det, matrix determinant, determinant modulo, gaussian elimination determinant, determinante, det modulo, determinant mod, gf2 determinant

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Determinant.h](Determinant.h) | kth/kactl | specialized: double-precision floating point only |  | [content/numerical/Determinant.h](../../../content/numerical/Determinant.h) |
| [IntDeterminant.h](IntDeterminant.h) | kth/kactl | specialized: fixed modulus 12345 and integer (ll) matrices |  | [content/numerical/IntDeterminant.h](../../../content/numerical/IntDeterminant.h) |
| [NyaanNyaan__determinant-arbitrary-mod.hpp](NyaanNyaan__determinant-arbitrary-mod.hpp) | NyaanNyaan/library | general |  | [matrix/determinant-arbitrary-mod.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/matrix/determinant-arbitrary-mod.hpp) |
| [maspypy__det.hpp](maspypy__det.hpp) | maspypy/library | specialized: square matrices over GF(2); returns only a boolean nonzero-determinant indicator |  | [linalg/bitset/det.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/bitset/det.hpp) |
| [maspypy__linalg__det.hpp](maspypy__linalg__det.hpp) | maspypy/library | general |  | [linalg/det.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/det.hpp) |
| [other/ShahjalalShohag__Determinant.cpp](other/ShahjalalShohag__Determinant.cpp) | ShahjalalShohag/code-library | specialized: floating-point (double) matrices; determinant only; epsilon 1e-9 |  | [Math/Determinant.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Determinant.cpp) |
| [other/ShahjalalShohag__Determinant_under_Composite_Modulo.cpp](other/ShahjalalShohag__Determinant_under_Composite_Modulo.cpp) | ShahjalalShohag/code-library | specialized: arbitrary runtime composite modulus; determinant only; Euclidean-style elimination without inverses |  | [Math/Determinant under Composite Modulo.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Determinant%20under%20Composite%20Modulo.cpp) |
| [other/ShahjalalShohag__Determinant_under_Prime_Modulo.cpp](other/ShahjalalShohag__Determinant_under_Prime_Modulo.cpp) | ShahjalalShohag/code-library | specialized: fixed prime modulus 998244353, square matrices up to 105, determinant only |  | [Math/Determinant under Prime Modulo.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Determinant%20under%20Prime%20Modulo.cpp) |
| [other/ahsoltan__Determinant.h](other/ahsoltan__Determinant.h) | ahsoltan/kactl2 (modified kactl file) | general |  | [content/numerical/Determinant.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/numerical/Determinant.h) |
| [other/bicsi__MatrixDeterminant.h](other/bicsi__MatrixDeterminant.h) | bicsi/kactl (replaces a kactl file it removed) | general |  | [content/numerical/MatrixDeterminant.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/MatrixDeterminant.h) |
| [other/bqi343__MatrixInv.h](other/bqi343__MatrixInv.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: matrix-inverse | [Implementations/content/numerical/Matrix (11.3)/MatrixInv.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Matrix%20(11.3)/MatrixInv.h) |
| [other/indy256__Determinant.java](other/indy256__Determinant.java) | indy256/codelibrary | general |  | [java/linearalgebra/Determinant.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/linearalgebra/Determinant.java) |
| [other/indy256__Determinant.kt](other/indy256__Determinant.kt) | indy256/codelibrary | general |  | [kotlin/Determinant.kt](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/Determinant.kt) |
