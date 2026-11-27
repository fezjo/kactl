# linear-system-gf2

numerical · 5 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Solves linear systems A*x = b over GF(2) using bitset-packed Gaussian elimination, returning a solution (or detecting inconsistency), the rank, and often a null-space basis. Use it for XOR/binary linear algebra; elimination costs about O(n*m/64) machine-word operations.

Also called: gf2 gaussian elimination, binary gaussian elimination, solve linear system mod 2, gf2 matrix rank, bitset linear solver, xor linear system

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__dynamic_bitset_matrix.hpp](NyaanNyaan__dynamic_bitset_matrix.hpp) | NyaanNyaan/library | specialized: GF(2) binary matrices only, bitset-packed rows, rank computation via xor row operations |  | [unused/develop/dynamic_bitset_matrix.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/develop/dynamic_bitset_matrix.hpp) |
| [NyaanNyaan__f2.hpp](NyaanNyaan__f2.hpp) | NyaanNyaan/library | multi | also: polynomial-gcd, orthogonal-complement | [math/f2.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/f2.hpp) |
| [SolveLinearBinary.h](SolveLinearBinary.h) | kth/kactl | specialized: linear systems over F_2 (binary field), bitset<1000> rows, up to 1000 columns; destroys A and b |  | [content/numerical/SolveLinearBinary.h](../../../content/numerical/SolveLinearBinary.h) |
| [maspypy__solve_linear.hpp](maspypy__solve_linear.hpp) | maspypy/library | general |  | [linalg/bitset/solve_linear.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/bitset/solve_linear.hpp) |
| [maspypy__xor__solve_linear.hpp](maspypy__xor__solve_linear.hpp) | maspypy/library | specialized: linear systems over GF(2) only, with equations bit-packed into unsigned integers |  | [linalg/xor/solve_linear.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/xor/solve_linear.hpp) |
| [other/ShahjalalShohag__Gaussian_Elimination_Modulo_2.cpp](other/ShahjalalShohag__Gaussian_Elimination_Modulo_2.cpp) | ShahjalalShohag/code-library | specialized: GF(2) only, fixed bitset capacity N=2010, custom propositional input parser |  | [Math/Gaussian Elimination Modulo 2.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Gaussian%20Elimination%20Modulo%202.cpp) |
| [other/hockyy__SolveLinearBinary.h](other/hockyy__SolveLinearBinary.h) | hockyy/kactl (modified kactl file) | specialized: linear systems over F_2 (binary field), bitset<1000> rows, up to 1000 columns; destroys A and b |  | [content/numerical/SolveLinearBinary.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/SolveLinearBinary.h) |
| [other/ngthanhtrung23__GaussianBinary.h](other/ngthanhtrung23__GaussianBinary.h) | ngthanhtrung23/ACM_Notebook_new | specialized: binary vectors over GF(2) only; bitset rows; rank only |  | [Math/Linear/GaussianBinary.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/Linear/GaussianBinary.h) |
