# sequence-limit

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the limit c of a sequence whose terms are prefix sums of r^i times a polynomial of degree below d, given only its first d+1 terms, by extracting the constant term of the generating function's simple pole at x = 1. Runs in O(d) using a closed-form alternating-binomial sum divided by (1-r)^d over a modint, useful for limits of polynomial-exponential sums without expanding series or iterating a recurrence.

Also called: limit-of-polynomial-exponential-sum, linear-recurrence-limit, generating-function-limit, partial-fraction-constant-term, limit-poly-exp-sum, poly-exp-sum-limit

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__limit_poly_exp_sum.hpp](maspypy__limit_poly_exp_sum.hpp) | maspypy/library | specialized: modular arithmetic via modint; restricted to sequences that are prefix sums of r^i times a polynomial, extracting the limit of the simple pole at x=1 |  | [seq/limit_poly_exp_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/limit_poly_exp_sum.hpp) |
