# tridiagonal-matrix-algorithm

numerical · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Solves a tridiagonal linear system Ax = b in O(n) time using the Thomas algorithm (forward elimination followed by back substitution). Use it when the coefficient matrix is tridiagonal; variants handle doubles, modular arithmetic, or templated scalars and include pivoting for zero diagonal entries.

Also called: Thomas algorithm, TDMA, tridiagonal solver, tridiagonal system solver, forward elimination back substitution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Tridiagonal.h](Tridiagonal.h) | kth/kactl | general |  | [content/numerical/Tridiagonal.h](../../../content/numerical/Tridiagonal.h) |
| [other/ShahjalalShohag__Thomas_Algorithm.cpp](other/ShahjalalShohag__Thomas_Algorithm.cpp) | ShahjalalShohag/code-library | specialized: tridiagonal systems only; fixed modulo 998244353 |  | [Math/Thomas Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Thomas%20Algorithm.cpp) |
| [other/hockyy__Tridiagonal.h](other/hockyy__Tridiagonal.h) | hockyy/kactl (rewrite of the kactl file) | general |  | [content/numerical/Tridiagonal.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/Tridiagonal.h) |
| [other/indy256__tridiagonal.cpp](other/indy256__tridiagonal.cpp) | indy256/codelibrary | general |  | [cpp/linearalgebra/tridiagonal.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/linearalgebra/tridiagonal.cpp) |
