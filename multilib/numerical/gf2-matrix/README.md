# gf2-matrix

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A matrix type over GF(2) that stores each row in a bitset and supports (AND,XOR) and (AND,OR) multiplication, Gaussian-elimination rank via sweep, inverse through an augmented matrix, and determinant. Use it for bit-parallel linear algebra over the field with two elements (XOR systems, transition/adjacency matrices), where row operations cost O(n/w) and multiplication O(n^3/w) with w the machine word size.

Also called: f2-matrix, binary-matrix, bitset-matrix, gf(2)-matrix, xor-matrix, matrix-over-gf2

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__f2-matrix.hpp](NyaanNyaan__f2-matrix.hpp) | NyaanNyaan/library | specialized: matrices over GF(2) only; compile-time fixed maximum dimensions; bitset rows |  | [matrix/f2-matrix.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/matrix/f2-matrix.hpp) |
