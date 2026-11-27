# or-convolution

combinatorial · 4 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the bitwise OR convolution of two arrays online: after supplying a[i] and b[i], the coefficient of index i of the convolution is returned in O(LOG) time (LOG = number of bits) using online subset zeta and Möbius transforms. Use when bitmask/subset-convolution-style results must be produced incrementally as inputs arrive; the offline variant is the usual fast zeta-transform OR convolution.

Also called: online or convolution, bitwise OR convolution, online subset convolution, set convolution, fast zeta transform convolution, SOS convolution, bitwise-or-convolution, subset-convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__or-convolution.hpp](NyaanNyaan__or-convolution.hpp) | NyaanNyaan/library | general |  | [set-function/or-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/or-convolution.hpp) |
| [ei1333__bitwise-or-convolution.hpp](ei1333__bitwise-or-convolution.hpp) | ei1333/library | general |  | [math/fft/bitwise-or-convolution.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/bitwise-or-convolution.hpp) |
| [maspypy__online_or_convolution.hpp](maspypy__online_or_convolution.hpp) | maspypy/library | general |  | [setfunc/online/online_or_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/online/online_or_convolution.hpp) |
| [maspypy__or_convolution.hpp](maspypy__or_convolution.hpp) | maspypy/library | general |  | [setfunc/or_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/or_convolution.hpp) |
