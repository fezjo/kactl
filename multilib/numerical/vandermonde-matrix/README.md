# vandermonde-matrix

numerical · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Applies a Vandermonde matrix, its transpose, or its inverse to a vector — equivalently multipoint evaluation, interpolation, sum of rationals and partial-fraction decomposition. Use when converting between polynomial coefficients and point values or inverting a Vandermonde system; the fast black-box route runs in O(n log^2 n), while building the explicit Lagrange-basis inverse takes O(n^2).

Also called: vandermonde, vandermonde-inverse, inverse-vandermonde-matrix, vandermonde-solve, multipoint-interpolation, lagrange-basis-matrix

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__vandermonde.hpp](maspypy__vandermonde.hpp) | maspypy/library | general |  | [linalg/blackbox/vandermonde.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/blackbox/vandermonde.hpp) |
| [other/ShahjalalShohag__Vandermonde_Matrix.cpp](other/ShahjalalShohag__Vandermonde_Matrix.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1e9+7, nodes x_i = 1..n in the driver, O(n^2) construction |  | [Math/Vandermonde Matrix.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Vandermonde%20Matrix.cpp) |
