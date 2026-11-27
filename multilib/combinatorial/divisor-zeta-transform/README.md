# divisor-zeta-transform

combinatorial · 4 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes zeta (accumulate) and Möbius (invert) transforms over the divisibility poset, summing values over the divisors or multiples of each index (arrays 1..N, divisor-indexed arrays, or key sets). Used for divisor-sum counting and GCD/LCM convolution; runs in about O(n log log n) for 1..N arrays, or time proportional to the number of divisors when indexing a factorization.

Also called: divisor-mobius-transform, mobius-transform-divisors, multiple-zeta-transform, zeta-transform-divisibility, gcd-lcm-convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__divisor-multiple-transform.hpp](NyaanNyaan__divisor-multiple-transform.hpp) | NyaanNyaan/library | multi | also: multiple-transform | [multiplicative-function/divisor-multiple-transform.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/divisor-multiple-transform.hpp) |
| [beet-aizu__divisor.cpp](beet-aizu__divisor.cpp) | beet-aizu/library | multi | also: gcd-convolution, lcm-convolution | [convolution/divisor.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/convolution/divisor.cpp) |
| [maspypy__array_on_divisors.hpp](maspypy__array_on_divisors.hpp) | maspypy/library | multi | also: divisor-zeta-transform, divisor-mobius-transform, euler-totient, mobius-function | [nt/array_on_divisors.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/array_on_divisors.hpp) |
| [maspypy__zeta.hpp](maspypy__zeta.hpp) | maspypy/library | general |  | [nt/zeta.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/zeta.hpp) |
| [other/ShahjalalShohag__DP_Over_Divisors.cpp](other/ShahjalalShohag__DP_Over_Divisors.cpp) | ShahjalalShohag/code-library | specialized: hard-coded n=72 with prime list {2,3} and fixed array size N=3009; demonstration of inclusion-exclusion over divisors |  | [Dynamic Programming Optimizations/DP Over Divisors.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/DP%20Over%20Divisors.cpp) |
