# subset-sum-counting

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes, for a multiset with c_i copies of each value i, the number of sub-multisets realizing each possible sum, by building the generating function product of (1+x^i)^{c_i} via exp of the formal power series sum of c_i·log(1+x^i). Uses NTT-based polynomial log/exp, so it runs in O(M log M) for target degree M.

Also called: subset-sum, knapsack-counting, bounded-knapsack, counting-subset-sums, multiset-subset-sum, generating-function-product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__count-subset-sum.hpp](ei1333__count-subset-sum.hpp) | ei1333/library | general |  | [math/fps/count-subset-sum.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/count-subset-sum.hpp) |
