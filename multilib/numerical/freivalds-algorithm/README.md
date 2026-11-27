# freivalds-algorithm

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Freivalds' algorithm probabilistically verifies matrix multiplication: given matrices A, B, C it checks whether A·B = C by multiplying each side by random vectors instead of recomputing the product. It runs in O(k·n²) for k rounds (about 40 here) with error probability at most 2⁻ᵏ.

Also called: freivalds, matrix multiplication verification, verify matrix product, matrix product check, freivalds technique, probabilistic matrix multiplication check

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Freivalds_Algorithm.cpp](other/ShahjalalShohag__Freivalds_Algorithm.cpp) | ShahjalalShohag/code-library | specialized: modulo 1e9+7, random binary vectors, 40 iterations, square matrices |  | [Math/Freivalds Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Freivalds%20Algorithm.cpp) |
