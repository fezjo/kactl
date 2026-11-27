# negative-binomial-sum

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes [x^N] of f(x)(1-x)^(-K), i.e. the weighted sum sum_i f(i)*C(N-i+K-1, K-1) modulo a prime, by keeping a sliding-window product of factorial terms. Runs in O(deg f + K) time and is used when a polynomial/sequence must be convolved with negative-binomial coefficients.

Also called: negative binomial transform, binomial weighted sum, sum of C negative, weighted binomial sum, convolution with negative binomial coefficients, sum of binomial coefficients with polynomial weights

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sum_of_C_negative.hpp](maspypy__sum_of_C_negative.hpp) | maspypy/library | general |  | [poly/sum_of_C_negative.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/sum_of_C_negative.hpp) |
