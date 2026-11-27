# divide-and-conquer-polynomial-dp

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A divide-and-conquer technique for polynomial DP: it builds a balanced product tree of the per-gap polynomials L_i and R_i, then descends it with middle products to compute for every index i the coefficient [x^K] of f(x) multiplied by the product of all earlier L polynomials and all later R polynomials. Use it when many DP values share prefix/suffix polynomial products; with NTT-based multiplication it runs in O(N log^2 N) for total degree N.

Also called: divide and conquer polynomial DP, CDQ polynomial DP, product tree DP, divide-and-conquer convolution DP, segment tree of polynomial products, typical divide and conquer

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__typical_divide_conquer.hpp](maspypy__typical_divide_conquer.hpp) | maspypy/library | general |  | [poly/typical_divide_conquer.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/typical_divide_conquer.hpp) |
