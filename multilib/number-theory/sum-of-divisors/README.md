# sum-of-divisors

number-theory · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the sum of all positive divisors σ(n) of an integer. Uses trial division in O(√n) for a single value, or a segmented sieve in O((hi−lo) log log hi) to compute σ(n) for every n in an interval [lo,hi). Use it for divisor-sum and related number-theoretic queries.

Also called: sigma-function, divisor-sum, sigma-n, sum-of-factors, sum-divisors, sigma

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__primeCntOld.h](other/bqi343__primeCntOld.h) | bqi343/cp-notebook | multi | multi-purpose file, main folder: prime-counting | [Implementations/content/number-theory (11.1)/Primality/primeCntOld.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Primality/primeCntOld.h) |
| [other/spaghetti-source__divisor_sigma.cc](other/spaghetti-source__divisor_sigma.cc) | spaghetti-source/algorithm | general |  | [number_theory/divisor_sigma.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/number_theory/divisor_sigma.cc) |
