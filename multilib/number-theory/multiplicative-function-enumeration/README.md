# multiplicative-function-enumeration

number-theory · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes f(1) through f(n) for a multiplicative function given its values on prime powers f(p^c), by DFS over all prime-power factorizations of numbers up to n. Use it to build a full table of Mobius, totient, divisor count or divisor sum values in near O(n) time, proportional to the number of generated entries; the second implementation is just a thin wrapper supplying callbacks for those four famous functions.

Also called: enumerate multiplicative function, multiplicative function sieve, sieve of multiplicative functions, famous multiplicative functions, Euler sieve

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__enamurate-multiplicative-function.hpp](NyaanNyaan__enamurate-multiplicative-function.hpp) | NyaanNyaan/library | general |  | [multiplicative-function/enamurate-multiplicative-function.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/enamurate-multiplicative-function.hpp) |
| [NyaanNyaan__mf-famous-series.hpp](NyaanNyaan__mf-famous-series.hpp) | NyaanNyaan/library | specialized: only four famous multiplicative functions (Moebius, sigma_0, sigma_1, totient) over an integer range [1,n] |  | [multiplicative-function/mf-famous-series.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/mf-famous-series.hpp) |
| [other/ngthanhtrung23__multiplicative_function.h](other/ngthanhtrung23__multiplicative_function.h) | ngthanhtrung23/ACM_Notebook_new | specialized: fixed compile-time bound N; only divisor count and Mobius function are provided |  | [Math/multiplicative_function.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Math/multiplicative_function.h) |
