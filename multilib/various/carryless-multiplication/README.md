# carryless-multiplication

various · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the carryless product (XOR-convolution) of two polynomials over GF(2) stored as bit arrays, using the PCLMULQDQ instruction with recursive Karatsuba multiplication. Use it for fast bit-packed polynomial/bitset multiplication modulo 2; it runs in O(n^1.585) word operations with Karatsuba.

Also called: carryless product, clmul, pclmulqdq, polynomial multiplication mod 2, gf(2) polynomial convolution, xor convolution bitset

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__convolution.hpp](maspypy__convolution.hpp) | maspypy/library | specialized: polynomials over GF(2) (mod 2) only; requires PCLMULQDQ |  | [poly/mod_2/convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/mod_2/convolution.hpp) |
| [maspypy__convolution_mod_2.hpp](maspypy__convolution_mod_2.hpp) | maspypy/library | specialized: polynomials over GF(2) (mod 2) only; requires PCLMULQDQ |  | [poly/convolution_mod_2.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution_mod_2.hpp) |
