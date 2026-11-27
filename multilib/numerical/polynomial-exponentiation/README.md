# polynomial-exponentiation

numerical · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Computes the k-th power of a polynomial f(x) for a nonnegative integer k, truncated to n terms, by stripping leading zeros and exponentiating via log/exp (Newton iteration with FFT/NTT) or binary exponentiation with FFT. Runs in O(n log n) and is useful for polynomial powers, series manipulation, and combinatorics such as binomial residue-class sums.

Also called: polynomial power, poly pow, f(x)^k, series exponentiation, polynomial log exp, binary exponentiation polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__sparse-fps.hpp](NyaanNyaan__sparse-fps.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: sparse-formal-power-series | [fps/sparse-fps.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/sparse-fps.hpp) |
| [maspypy__fps_pow.hpp](maspypy__fps_pow.hpp) | maspypy/library | general |  | [poly/fps_pow.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/fps_pow.hpp) |
| [other/ShahjalalShohag__NTT_With_Any_Prime_MOD.cpp](other/ShahjalalShohag__NTT_With_Any_Prime_MOD.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 998244353; exponentiation of integer-coefficient polynomials | tested: ok; speed: 1.45x kactl time (convolution_0); simplicity vs kactl (two model judgements): more complicated/more complicated | [Math/NTT With Any Prime MOD.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/NTT%20With%20Any%20Prime%20MOD.cpp) |
| [other/ahsoltan__FFTPoly.h](other/ahsoltan__FFTPoly.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: polynomial | [content/numerical/FFTPoly.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/numerical/FFTPoly.h) |
| [other/hockyy__PolyPow.h](other/hockyy__PolyPow.h) | hockyy/kactl (adds an algorithm kactl lacks) | general |  | [content/numerical/PolyPow.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/numerical/PolyPow.h) |
