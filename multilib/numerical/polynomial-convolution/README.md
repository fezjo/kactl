# polynomial-convolution

numerical · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the convolution (Cauchy product) of two integer or modular-coefficient sequences, h[k] = sum_{i+j=k} f[i]*g[j], typically in O(n log n) via NTT with Karatsuba/Garner/naive fallbacks for small sizes or unsuitable moduli; block/overlap-add variants handle sequences longer than a single NTT transform. Use it to multiply polynomials or convolve generating functions.

Also called: convolution, fast convolution, NTT convolution, polynomial multiplication, FFT convolution, multiply polynomials

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__convolution-large.hpp](NyaanNyaan__convolution-large.hpp) | NyaanNyaan/library | specialized: polynomials longer than one NTT block; requires a polynomial type with ntt/intt and a modulus with sufficient two-adicity |  | [ntt/convolution-large.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/convolution-large.hpp) |
| [maspypy__convolution.hpp](maspypy__convolution.hpp) | maspypy/library | multi | also: ntt, karatsuba-multiplication, chinese-remainder-theorem, naive-convolution | [poly/convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution.hpp) |
| [maspypy__convolution_leq.hpp](maspypy__convolution_leq.hpp) | maspypy/library | specialized: only pairs with i<=j (i<j when strict flag is true) |  | [poly/convolution_leq.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution_leq.hpp) |
