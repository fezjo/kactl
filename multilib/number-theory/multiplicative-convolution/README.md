# multiplicative-convolution

number-theory · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the cyclic convolution C[k] = sum_{i*j = k mod p} A[i]B[j] over the multiplicative group of a prime field in O(p log p). It reindexes nonzero elements by discrete logarithms via a primitive root, performs an ordinary NTT convolution of length p-1, then folds exponents modulo p-1 and handles index 0.

Also called: multiplicative convolution, cyclic convolution, group convolution, multiplicative NTT, convolution over multiplicative group, FPS convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__multiplicative-convolution-mod-p.hpp](NyaanNyaan__multiplicative-convolution-mod-p.hpp) | NyaanNyaan/library | specialized: prime modulus p; both input arrays must have length exactly p (multiplicative group of F_p) |  | [ntt/multiplicative-convolution-mod-p.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/multiplicative-convolution-mod-p.hpp) |
| [maspypy__multiplicative_convolution_mod_p.hpp](maspypy__multiplicative_convolution_mod_p.hpp) | maspypy/library | specialized: prime modulus p, cyclic convolution over the multiplicative group (Z/pZ)^* with arrays of length p |  | [mod/multiplicative_convolution_mod_p.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/multiplicative_convolution_mod_p.hpp) |
