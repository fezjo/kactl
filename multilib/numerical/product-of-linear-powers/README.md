# product-of-linear-powers

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the product ∏(A_i + B_i·x)^{C_i} of linear polynomial powers truncated to degree N, in O(N log N + m log² m) for m factors. Use it when you need the coefficients of many linear factors raised to arbitrary exponents; it works by summing rational terms and applying a formal power series exponential.

Also called: product-of-linear-polynomials, product-of-linear-factors, polynomial-power-product, fps-power-product, powered-linear-forms-product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__product_of_pow_of_linear.hpp](maspypy__product_of_pow_of_linear.hpp) | maspypy/library | general |  | [poly/product_of_pow_of_linear.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/product_of_pow_of_linear.hpp) |
