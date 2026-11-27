# du-jiao-sieve

number-theory · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Du Jiao sieve computes the prefix sum (summatory function) of a multiplicative function f up to N in about O(N^(2/3)), by convolving f with an auxiliary function g whose own prefix sums are easy and memoizing recursive calls. Use it to quickly total number-theoretic functions such as Euler's totient or the Möbius function.

Also called: dujiao-sieve, du-jiao, dirichlet-convolution-sieve, summatory-multiplicative-function, totient-prefix-sum, mobius-prefix-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__enumerate-sum-of-multiplicative-function.hpp](NyaanNyaan__enumerate-sum-of-multiplicative-function.hpp) | NyaanNyaan/library | specialized: requires a multiplicative f, fast computable prefix sums for g and for h = f * g, and g(1) = 1 |  | [multiplicative-function/enumerate-sum-of-multiplicative-function.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/multiplicative-function/enumerate-sum-of-multiplicative-function.hpp) |
| [other/ShahjalalShohag__Dirichlet_Convolution.cpp](other/ShahjalalShohag__Dirichlet_Convolution.cpp) | ShahjalalShohag/code-library | specialized: hard-wired to Euler's totient function; fixed modulo 998244353 and threshold 1e7+9 |  | [Number Theory/Dirichlet Convolution.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Dirichlet%20Convolution.cpp) |
| [other/dacin21__sieve_dirichlet_sum.cpp](other/dacin21__sieve_dirichlet_sum.cpp) | dacin21/dacin21_codebook | multi | also: linear-sieve | [nt/sieve_dirichlet_sum.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/nt/sieve_dirichlet_sum.cpp) |
