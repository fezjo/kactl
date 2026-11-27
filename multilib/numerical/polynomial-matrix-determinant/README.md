# polynomial-matrix-determinant

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the determinant of a square matrix whose entries are polynomials/formal power series. It evaluates every entry at deg+1 integer points, computes each numeric determinant, then interpolates the resulting polynomial; complexity is about O(n^3·d) for an n×n matrix of degree-d series plus interpolation cost.

Also called: polynomial matrix determinant, FPS matrix determinant, formal power series determinant, det of polynomial matrix, matrix polynomial determinant, determinant via interpolation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__polynomial-matrix-determinant.hpp](NyaanNyaan__polynomial-matrix-determinant.hpp) | NyaanNyaan/library | specialized: square matrices of formal power series; determinant only |  | [matrix/polynomial-matrix-determinant.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/matrix/polynomial-matrix-determinant.hpp) |
