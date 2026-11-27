# bit-matrix-transpose

various · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Transposes an n x m bit matrix packed into machine-word rows in O((n+m) log(n+m)) time using word-level delta-swap (divide-and-conquer) operations. Use it when you need fast transposition of a dense boolean/bit matrix whose dimensions fit in the machine word width.

Also called: bit-transpose, matrix-transpose, bitwise-transpose, delta-swap-transpose, transpose-bit-matrix

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__transpose.hpp](maspypy__transpose.hpp) | maspypy/library | specialized: bit-packed matrices stored in UINT words; max(n,m) <= UINT bit width |  | [linalg/xor/transpose.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/xor/transpose.hpp) |
| [other/indy256__matrix.h](other/indy256__matrix.h) | indy256/codelibrary | multi | multi-purpose file, main folder: matrix-exponentiation | [cpp/linearalgebra/matrix.h](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/linearalgebra/matrix.h) |
