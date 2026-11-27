# sum-of-totient

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the summatory Euler totient function S(n) = sum_{i=1}^n phi(i) using the identity sum_{d|n} phi(d) = n, evaluated by floor-value (division block) compression with memoization. Runs in about O(n^{2/3}) time and is useful for coprime-pair counting and related number-theory queries.

Also called: summatory totient, sum of phi, totient prefix sum, sum phi, Euler phi sum, summatory Euler function

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__sum-of-totient.hpp](NyaanNyaan__sum-of-totient.hpp) | NyaanNyaan/library | specialized: Euler totient only |  | [multiplicative-function/sum-of-totient.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/sum-of-totient.hpp) |
