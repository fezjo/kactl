# cyclic-matrix-determinant

numerical · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the determinant of an n-by-n cyclic (circulant/permutant) matrix modulo a prime by reducing it to the resultant of x^n - 1 and the polynomial derived from the defining permutation, evaluated via polynomial remainder sequences (Euclidean algorithm) in O(n^2). Use it when the matrix rows are cyclic shifts given by a single-cycle permutation; the implementation returns zero if the permutation has more than one cycle.

Also called: circulant determinant, determinant of cyclic matrix, determinant-of-cyclic-matrix, permutant matrix determinant, determinant via resultant, polynomial resultant

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Determinant_of_Cyclic_Matrix.cpp](other/ShahjalalShohag__Determinant_of_Cyclic_Matrix.cpp) | ShahjalalShohag/code-library | specialized: determinant of a cyclic/circulant matrix modulo 1000000007; permutation must consist of a single cycle |  | [Math/Determinant of Cyclic Matrix.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Determinant%20of%20Cyclic%20Matrix.cpp) |
| [other/ShahjalalShohag__Determinant_of_Permutant_Matrix.cpp](other/ShahjalalShohag__Determinant_of_Permutant_Matrix.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1000000007 |  | [Math/Determinant of Permutant Matrix.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Determinant%20of%20Permutant%20Matrix.cpp) |
| [other/bqi343__Poly.h](other/bqi343__Poly.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: polynomial | [Implementations/content/numerical/Polynomials/Poly.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/numerical/Polynomials/Poly.h) |
