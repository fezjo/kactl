# strassen-matrix-multiplication

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Strassen's divide-and-conquer method multiplies square matrices in about O(n^2.807) time, here accelerated with an AVX2-vectorized leaf kernel for large power-of-two matrices modulo a fixed modulus. Use it when many or very large dense matrix products dominate runtime.

Also called: strassen algorithm, fast matrix multiplication, strassen matmul, divide conquer matrix multiply, matmul, matrix product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__mat-prod-strassen.hpp](NyaanNyaan__mat-prod-strassen.hpp) | NyaanNyaan/library | specialized: power-of-two square matrices, fixed 128x128 SIMD leaf, AVX2 vectorized modint, modulus from mmint static constants |  | [math-fast/mat-prod-strassen.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math-fast/mat-prod-strassen.hpp) |
| [NyaanNyaan__strassen.hpp](NyaanNyaan__strassen.hpp) | NyaanNyaan/library | specialized: modulus fixed to 998244353, AVX2 only, static 64x64 buffers, square matrices |  | [modulo/strassen.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/strassen.hpp) |
