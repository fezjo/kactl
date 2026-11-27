# and-convolution

combinatorial · 4 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the bitwise AND convolution c[k] = sum_{i & j == k} a[i]*b[j] of two equal-length (power-of-two) vectors over a ring. It works by applying a superset (zeta) transform to both inputs, multiplying pointwise, then applying the superset Möbius transform, in O(n log n) or O(N*2^N) time.

Also called: bitwise-and-convolution, superset-zeta-transform, fast-and-convolution, and-convolution, superset-convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__and-convolution.hpp](NyaanNyaan__and-convolution.hpp) | NyaanNyaan/library | general |  | [set-function/and-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/and-convolution.hpp) |
| [ei1333__bitwise-and-convolution.hpp](ei1333__bitwise-and-convolution.hpp) | ei1333/library | general |  | [math/fft/bitwise-and-convolution.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/bitwise-and-convolution.hpp) |
| [ei1333__superset-zeta-moebius-transform-simd.hpp](ei1333__superset-zeta-moebius-transform-simd.hpp) | ei1333/library | multi | multi-purpose file, main folder: sum-over-subsets | [math/fft/superset-zeta-moebius-transform-simd.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/superset-zeta-moebius-transform-simd.hpp) |
| [maspypy__and_convolution.hpp](maspypy__and_convolution.hpp) | maspypy/library | general |  | [setfunc/and_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/and_convolution.hpp) |
| [other/bqi343__SOS__15.5_.cpp](other/bqi343__SOS__15.5_.cpp) | bqi343/cp-notebook | multi | multi-purpose file, main folder: sum-over-subsets | [Other Implementations/06 - DP/SOS (15.5).cpp](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Other%20Implementations/06%20-%20DP/SOS%20(15.5).cpp) |
