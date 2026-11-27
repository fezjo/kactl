# divide-and-conquer-convolution

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the sum over all choices of f_i or g_i of the product of the chosen polynomials (the prefix/suffix product sum) using a divide-and-conquer product tree with convolutions, in O(N log^2 N) where N is the total degree. Use when you need sums of prefix/suffix polynomial products; it is templated on a modular integer type and delegates multiplication to an external convolution routine.

Also called: divide and conquer convolution, D&C convolution, dc convolution, prefix-suffix product sum, sum of prefix suffix products, online convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sum_of_prefix_suffix_products.hpp](maspypy__sum_of_prefix_suffix_products.hpp) | maspypy/library | specialized: only the prefix/suffix f-or-g product sum over modular polynomials; needs an external convolution routine |  | [poly/sum_of_prefix_suffix_products.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/sum_of_prefix_suffix_products.hpp) |
