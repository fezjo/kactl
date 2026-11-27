# product-generating-function

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the truncated product ∏(1 ± x^{a_i}) over a given set of exponents as a formal power series, by forming its logarithm via divisor sums and then applying series exponentiation. Uses the same exp/log technique for the plus and minus variants; runs in about O(L log L) time with NTT-based series operations, where L is the target degree.

Also called: generating-function-product, formal-power-series-product, polynomial-product, q-pochhammer-symbol, subset-sum-generating-function, euler-product

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__product_of_one_minus_xn.hpp](maspypy__product_of_one_minus_xn.hpp) | maspypy/library | specialized: computes the specific product ∏(1 - x^a) truncated at x^LIM with coefficients in a modular integer type |  | [poly/product_of_one_minus_xn.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/product_of_one_minus_xn.hpp) |
| [maspypy__product_of_one_plus_xn.hpp](maspypy__product_of_one_plus_xn.hpp) | maspypy/library | specialized: computes the specific product ∏(1 + x^a) truncated at x^LIM with coefficients in a modular integer type |  | [poly/product_of_one_plus_xn.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/product_of_one_plus_xn.hpp) |
