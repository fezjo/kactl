# kronecker-substitution

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Multiplies two multivariate polynomials given as flat, equal-length coefficient arrays by packing the variables into a single univariate polynomial (Kronecker substitution) and convolving it with NTT. Use for fast multivariate polynomial multiplication when degrees are bounded; cost is roughly O(N log N) in the size of the packed convolution.

Also called: multivariate polynomial multiplication, multivariate convolution, kronecker packing, packing multivariate polynomials, ntt multivariate multiplication, multivariate poly multiply

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__multivariate-multiplication.hpp](NyaanNyaan__multivariate-multiplication.hpp) | NyaanNyaan/library | specialized: only convolves equal-length coefficient arrays; requires a mixed-radix base vector and an fps type with ntt()/intt() |  | [ntt/multivariate-multiplication.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/multivariate-multiplication.hpp) |
