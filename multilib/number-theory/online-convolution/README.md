# online-convolution

number-theory · 4 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Online (relaxed) convolution returns coefficients of the product of two polynomials (or a square) as their coefficients arrive one at a time, using cached NTT blocks of doubling size. Each coefficient is produced in amortized O(log^2 N) time, i.e. O(N log N) over N steps; variants handle arbitrary output moduli via CRT or squaring only.

Also called: relaxed-convolution, online-polynomial-multiplication, incremental-convolution, streaming-convolution, lazy-convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__relaxed-convolution.hpp](NyaanNyaan__relaxed-convolution.hpp) | NyaanNyaan/library | general |  | [ntt/relaxed-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/ntt/relaxed-convolution.hpp) |
| [maspypy__online_convolution.hpp](maspypy__online_convolution.hpp) | maspypy/library | general |  | [poly/online/online_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_convolution.hpp) |
| [maspypy__online_convolution_garner.hpp](maspypy__online_convolution_garner.hpp) | maspypy/library | specialized: fixed NTT primes with Garner CRT reconstruction for an arbitrary output modulus |  | [poly/online/online_convolution_garner.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_convolution_garner.hpp) |
| [maspypy__online_square.hpp](maspypy__online_square.hpp) | maspypy/library | specialized: squaring only (a*a), not general convolution; requires NTT-friendly modulus |  | [poly/online/online_square.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_square.hpp) |
| [other/ShahjalalShohag__NTT_Online.cpp](other/ShahjalalShohag__NTT_Online.cpp) | ShahjalalShohag/code-library | specialized: sequential online coefficient arrival, fixed modulus 998244353, power-of-two block convolution | tested: ok; speed: 0.19x kactl time (convolution_0); simplicity vs kactl (two model judgements): more complicated/more complicated | [Math/NTT Online.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/NTT%20Online.cpp) |
| [other/ShahjalalShohag__NTT_Online__D_C_.cpp](other/ShahjalalShohag__NTT_Online__D_C_.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1e9+7; one self-referential convolution recurrence |  | [Math/NTT Online (D&C).cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/NTT%20Online%20(D&C).cpp) |
