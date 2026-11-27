# square-free-counting

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the square-free integers up to N (numbers with no squared prime factor) in sublinear time, roughly O(N^(2/3)), using Mobius inversion: it sums Mobius-prefix values over floor-quotient intervals, memoizing large arguments and sieving only up to N^0.4. Use it when N is too large to sieve directly.

Also called: count-square-free, squarefree-counting, square-free-integers, squarefree-numbers, counting-square-free-integers, enumerate-square-free

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__count-square-free.hpp](NyaanNyaan__count-square-free.hpp) | NyaanNyaan/library | specialized: counts square-free integers up to N only |  | [multiplicative-function/count-square-free.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/count-square-free.hpp) |
