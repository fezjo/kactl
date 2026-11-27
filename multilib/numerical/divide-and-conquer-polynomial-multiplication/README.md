# divide-and-conquer-polynomial-multiplication

numerical · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds the polynomial product of (1 + i*X) for i = 0..n by a divide-and-conquer recursion that peels off an odd factor or convolves two halves using binomial coefficients, returning all elementary symmetric sums of consecutive integers (the unsigned Stirling numbers of the first kind). It computes the first k coefficients in O(k^2 log n), improvable to O(k log k log n) with NTT; use it when n is huge but only small k is needed under a non-NTT-friendly modulus.

Also called: elementary symmetric sums of consecutive integers, product of linear factors, x2+1 trick, unsigned Stirling numbers of the first kind, D&C polynomial product, product of arithmetic progression

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__convolution_all.hpp](maspypy__convolution_all.hpp) | maspypy/library | multi | multi-purpose file, main folder: product-tree | [poly/convolution_all.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/convolution_all.hpp) |
| [other/ShahjalalShohag__x2_+1_trick.cpp](other/ShahjalalShohag__x2_+1_trick.cpp) | ShahjalalShohag/code-library | specialized: elementary symmetric sums of consecutive integers 0..n, fixed modulus 1e9+7 |  | [Dynamic Programming Optimizations/x2 +1 trick.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/x2%20+1%20trick.cpp) |
