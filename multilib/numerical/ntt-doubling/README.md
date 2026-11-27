# ntt-doubling

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Extends a polynomial given in NTT form at length 2^k to length 2^(k+1) using a forward NTT, root-of-unity twiddles and an inverse NTT, with an optional transposed (adjoint) variant. Runs in O(N log N) time and is used as a building block in fast polynomial algorithms such as online convolution, interpolation and composition.

Also called: fft-doubling, doubling-ntt, ntt-length-doubling, polynomial-ntt-doubling, ntt-extension, convolution-doubling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__convolution_all.hpp](maspypy__convolution_all.hpp) | maspypy/library | multi | multi-purpose file, main folder: product-tree | [poly/convolution_all.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution_all.hpp) |
| [maspypy__ntt_doubling.hpp](maspypy__ntt_doubling.hpp) | maspypy/library | general |  | [poly/ntt_doubling.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/ntt_doubling.hpp) |
