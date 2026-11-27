# multidimensional-fft

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the multidimensional discrete Fourier transform of a flattened array by applying a supplied 1D DFT/FFT along each axis in turn (forward order for the transform, reverse order for the inverse). Use it as the building block for N-dimensional convolution; with a fast 1D transform it costs O(n log n) over n total elements.

Also called: multidimensional-ntt, multi-dimensional-fft, nd-fft, multidimensional-dft, fft-2d, n-dimensional-fft

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__multidimensional-ntt.hpp](NyaanNyaan__multidimensional-ntt.hpp) | NyaanNyaan/library | general |  | [ntt/multidimensional-ntt.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/multidimensional-ntt.hpp) |
