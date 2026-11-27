# sum-of-rationals

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the sum of many rational functions P_i(x)/Q_i(x) as a single fraction using divide-and-conquer with polynomial convolutions, in O(N log^2 N) where N is the total degree. Use it to combine generating functions or a sum of polynomial fractions efficiently; an NTT-based variant handles sums of w_i/(1 - A_i x) in about O(N log N).

Also called: sum-of-rational-functions, rational-function-sum, sum-of-fractions, sum-of-polynomial-fractions, add-rational-functions

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sum_of_rationals.hpp](maspypy__sum_of_rationals.hpp) | maspypy/library | general |  | [poly/sum_of_rationals.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/sum_of_rationals.hpp) |
