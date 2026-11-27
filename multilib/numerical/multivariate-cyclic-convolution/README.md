# multivariate-cyclic-convolution

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the circular (wrap-around) convolution of two arrays over a K-dimensional grid of shape (n_1,...,n_K), i.e. multiplication in Z[x_1,...,x_K]/(x_1^{n_1}-1,...,x_K^{n_K}-1), by taking a DFT along every axis, multiplying pointwise and transforming back. Use it for torus/cyclic convolutions and multidimensional circulant operators; it runs in O(N log N) for N = prod(n_k) coefficients, with a direct roots-of-unity version when each n_k divides p-1 and a chirp-z/CRT version for arbitrary lengths.

Also called: multivariate circular convolution, multivariate-circular-convolution, multidimensional cyclic convolution, multidimensional circular convolution, torus convolution, cyclic convolution in multiple dimensions

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__multivariate-circular-convolution.hpp](NyaanNyaan__multivariate-circular-convolution.hpp) | NyaanNyaan/library | general |  | [ntt/multivariate-circular-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/multivariate-circular-convolution.hpp) |
| [maspypy__multivar_convolution_cyclic.hpp](maspypy__multivar_convolution_cyclic.hpp) | maspypy/library | specialized: cyclic convolution only; each dimension size n_k must satisfy (p-1) % n_k == 0 |  | [poly/multivar_convolution_cyclic.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/multivar_convolution_cyclic.hpp) |
