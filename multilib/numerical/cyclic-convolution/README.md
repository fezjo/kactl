# cyclic-convolution

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the cyclic (wrap-around) convolution of two equal-length integer vectors in O(n log n) using a complex-number FFT: zero-pad the inputs to three copies, multiply them as polynomials, and fold the middle n coefficients to get the result modulo x^n - 1, rounding the inverse-FFT doubles to recover exact long long values. Use it for circular convolution tasks such as circulant matrix-vector products or multiplication in the ring Z[x]/(x^n - 1).

Also called: circular-convolution, cyclic-convolution-via-fft, circular-convolution-via-fft, fft-cyclic-convolution, wrap-around-convolution, convolution-mod-x^n-1

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Cyclic_Convolution.cpp](other/ShahjalalShohag__Cyclic_Convolution.cpp) | ShahjalalShohag/code-library | multi | also: fft, polynomial-multiplication | [Math/Cyclic Convolution.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Cyclic%20Convolution.cpp) |
