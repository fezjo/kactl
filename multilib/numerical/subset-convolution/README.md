# subset-convolution

numerical · 4 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the subset convolution h[S] = sum over T ⊆ S of f[T]·g[S\T] (equivalently disjoint OR-convolution) by lifting subsets to cardinality-indexed polynomials and applying fast zeta and Möbius transforms. Runs in O(n^2·2^n) for an n-element ground set and is used for subset counting problems such as set partitions and graph colorings.

Also called: fast subset convolution, ranked subset convolution, disjoint subset convolution, covering product, SOS convolution, fast zeta subset convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__set-function__subset-convolution.hpp](NyaanNyaan__set-function__subset-convolution.hpp) | NyaanNyaan/library | general |  | [set-function/subset-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/subset-convolution.hpp) |
| [NyaanNyaan__subset-convolution.hpp](NyaanNyaan__subset-convolution.hpp) | NyaanNyaan/library | specialized: power-of-two array size up to 2^23, AVX2/mmint modular arithmetic with modulus set externally |  | [math-fast/subset-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math-fast/subset-convolution.hpp) |
| [ei1333__subset-convolution.hpp](ei1333__subset-convolution.hpp) | ei1333/library | general |  | [math/fft/subset-convolution.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fft/subset-convolution.hpp) |
| [maspypy__subset_convolution.hpp](maspypy__subset_convolution.hpp) | maspypy/library | general |  | [setfunc/subset_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/subset_convolution.hpp) |
| [other/ShahjalalShohag__SOS_convolutions.cpp](other/ShahjalalShohag__SOS_convolutions.cpp) | ShahjalalShohag/code-library | multi | also: zeta-transform, mobius-transform | [Dynamic Programming Optimizations/SOS convolutions.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/SOS%20convolutions.cpp) |
| [other/bicsi__SubsetConv.h](other/bicsi__SubsetConv.h) | bicsi/kactl (replaces a kactl file it removed) | specialized: int coefficients only; array size must be a power of two |  | [content/numerical/SubsetConv.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/numerical/SubsetConv.h) |
| [other/indy256__SubsetConvolution.java](other/indy256__SubsetConvolution.java) | indy256/codelibrary | general |  | [java/numeric/SubsetConvolution.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/numeric/SubsetConvolution.java) |
