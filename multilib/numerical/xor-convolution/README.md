# xor-convolution

numerical · 4 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

XOR convolution computes c[k] = sum_{i XOR j = k} a[i]*b[j] for arrays indexed by bitmasks, used for fast bitmask/subset polynomial multiplication; normally it costs O(n log n) via the fast Walsh-Hadamard transform. This division-free variant works over arbitrary rings (no division by 2 needed) by reducing to ranked subset convolution plus ordinary polynomial convolution, in about O(n log^2 n).

Also called: xor-convolution, bitwise-xor-convolution, fast-walsh-hadamard-transform, walsh-hadamard-transform, fwt, division-free-xor-convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__xor-convolution.hpp](NyaanNyaan__xor-convolution.hpp) | NyaanNyaan/library | general |  | [set-function/xor-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/xor-convolution.hpp) |
| [ei1333__bitwise-xor-convolution.hpp](ei1333__bitwise-xor-convolution.hpp) | ei1333/library | general |  | [math/fft/bitwise-xor-convolution.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/bitwise-xor-convolution.hpp) |
| [maspypy__division_free_xor_convolution.hpp](maspypy__division_free_xor_convolution.hpp) | maspypy/library | general |  | [setfunc/division_free_xor_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/division_free_xor_convolution.hpp) |
| [maspypy__xor_convolution.hpp](maspypy__xor_convolution.hpp) | maspypy/library | general |  | [setfunc/xor_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/xor_convolution.hpp) |
