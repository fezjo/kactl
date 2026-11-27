# binary-gcd

number-theory · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Binary GCD (Stein's algorithm) computes the greatest common divisor of two integers using bit shifts and subtraction instead of division/multiplication, with variants for 64/128-bit and arbitrary-precision integers. It runs in O(log(a+b)) arithmetic steps and avoids costly modulo operations.

Also called: steins-algorithm, stein-gcd, gcd, greatest-common-divisor, shift-subtract-gcd, binary-euclidean-gcd

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__bigint-gcd.hpp](NyaanNyaan__bigint-gcd.hpp) | NyaanNyaan/library | specialized: arbitrary-precision integers in the bundled base-10^9 representation |  | [math/bigint-gcd.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/bigint-gcd.hpp) |
| [NyaanNyaan__fast-gcd.hpp](NyaanNyaan__fast-gcd.hpp) | NyaanNyaan/library | general |  | [unused/old/trial/fast-gcd.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/unused/old/trial/fast-gcd.hpp) |
| [NyaanNyaan__gcd.hpp](NyaanNyaan__gcd.hpp) | NyaanNyaan/library | specialized: unsigned 64-bit and 128-bit integers only, with signed long long and __int128 wrappers |  | [math-fast/gcd.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math-fast/gcd.hpp) |
