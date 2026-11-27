# floor-sum-of-linear-polynomial-pq

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes weighted power sums sum_{L<=x<R} p^x q^y x^i floor((a*x+b)/m)^j for all i<=K1, j<=K2, where y=floor((a*x+b)/m), using the monoid-product (generalized floor sum) decomposition with p,q built into the monoid. Runs in O(K1*K2*(K1+K2)*(log a+log b+log m)) modular operations, generalizing the plain floor-sum-of-linear-polynomial algorithm to geometric weights.

Also called: weighted floor sum, generalized floor sum, floor sum of polynomial, sum of floor of linear polynomial, floor monoid product, floor_sum_of_linear_polynomial_pq

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__floor_sum_of_linear_polynomial_pq.hpp](maspypy__floor_sum_of_linear_polynomial_pq.hpp) | maspypy/library | general |  | [mod/floor_sum_of_linear_polynomial_pq.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/floor_sum_of_linear_polynomial_pq.hpp) |
