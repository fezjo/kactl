# naive-convolution

numerical · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the convolution (polynomial product) of two sequences in O(n*m) time using a double loop over all coefficient pairs, with support for both ordinary and modular coefficient types. Use as a simple fallback when one sequence is small or an FFT/NTT implementation is not available.

Also called: convolution, polynomial multiplication, brute force convolution, polynomial product, multiply polynomials, slow convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__naive.cpp](beet-aizu__naive.cpp) | beet-aizu/library | general |  | [convolution/naive.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/convolution/naive.cpp) |
| [maspypy__convolution.hpp](maspypy__convolution.hpp) | maspypy/library | multi | multi-purpose file, main folder: polynomial-convolution | [poly/convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution.hpp) |
| [maspypy__convolution_naive.hpp](maspypy__convolution_naive.hpp) | maspypy/library | general |  | [poly/convolution_naive.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution_naive.hpp) |
