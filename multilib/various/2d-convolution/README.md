# 2d-convolution

various · 3 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the full two-dimensional convolution of two matrices, commonly by applying FFT/NTT along rows and columns or by flattening the matrices to reduce it to a 1D convolution. Use it for bivariate polynomial multiplication, 2D image/matrix filtering and grid DP; it runs in O(HW log(HW)) time (O(s^2 log s) for s×s matrices).

Also called: two-dimensional-convolution, 2d-ntt, 2d-fft, matrix-convolution, bivariate-convolution, convolution-2d

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fft2d.hpp](NyaanNyaan__fft2d.hpp) | NyaanNyaan/library | general |  | [fps/fft2d.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fft2d.hpp) |
| [beet-aizu__convolution2D.cpp](beet-aizu__convolution2D.cpp) | beet-aizu/library | general |  | [convolution/convolution2D.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/convolution/convolution2D.cpp) |
| [maspypy__convolution2d.hpp](maspypy__convolution2d.hpp) | maspypy/library | general |  | [poly/2d/convolution2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/2d/convolution2d.hpp) |
| [other/ShahjalalShohag__NTT_2D.cpp](other/ShahjalalShohag__NTT_2D.cpp) | ShahjalalShohag/code-library | specialized: 2D convolution of square matrices only, modulo fixed prime 998244353 |  | [Math/NTT 2D.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/NTT%202D.cpp) |
