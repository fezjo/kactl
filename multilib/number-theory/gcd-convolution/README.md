# gcd-convolution

number-theory · 3 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the GCD convolution c[k] = Σ_{gcd(i,j)=k} a[i]·b[j] (and the dual LCM convolution) by applying zeta and Möbius transforms over the divisor/multiple lattice, pointwise multiplying, then inverting. Use when convolving sequences indexed by divisibility; runs in O(n log n).

Also called: lcm-convolution, gcd-lcm-convolution, divisor-convolution, number-theoretic-convolution, mobius-convolution, zeta-transform-convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__gcd-convolution.hpp](NyaanNyaan__gcd-convolution.hpp) | NyaanNyaan/library | general |  | [multiplicative-function/gcd-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/gcd-convolution.hpp) |
| [beet-aizu__divisor.cpp](beet-aizu__divisor.cpp) | beet-aizu/library | multi | multi-purpose file, main folder: divisor-zeta-transform | [convolution/divisor.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/convolution/divisor.cpp) |
| [maspypy__gcd_convolution.hpp](maspypy__gcd_convolution.hpp) | maspypy/library | general |  | [nt/gcd_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/gcd_convolution.hpp) |
| [other/brunomaletta__gcdLcmConvolution.cpp](other/brunomaletta__gcdLcmConvolution.cpp) | brunomaletta/Biblioteca | multi | also: lcm-convolution, divisor-transform, multiple-transform | [Codigo/Matematica/gcdLcmConvolution.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/gcdLcmConvolution.cpp) |
