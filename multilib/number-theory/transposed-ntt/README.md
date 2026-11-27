# transposed-ntt

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the transposed (adjoint) number theoretic transform of a vector and its inverse, reusing the same cached radix-2 twiddle factors as the ordinary NTT but with butterfly loops in the opposite order. Runs in O(n log n) and is used for transposed convolution, multipoint evaluation, and other fast linear operations over a prime modulus.

Also called: adjoint-ntt, transposed-number-theoretic-transform, ntt-transpose, adjoint-number-theoretic-transform, transposed-dft

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__transposed_ntt.hpp](maspypy__transposed_ntt.hpp) | maspypy/library | general |  | [poly/transposed_ntt.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/transposed_ntt.hpp) |
