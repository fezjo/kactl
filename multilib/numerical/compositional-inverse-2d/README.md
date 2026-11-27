# compositional-inverse-2d

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the compositional inverse of a bivariate formal power series F(x,y) = sum_k F_k(y) x^k with F_1 = 1 and deg F_k <= k, by applying an NTT along y and then the 1D compositional inverse coefficient-wise. Use it to find G with F(G(x,y), y) = x on square (N x N) truncations; the cost is about O(N^2 log N).

Also called: series reversion, bivariate compositional inverse, formal power series inverse, FPS reversion, reversion of series, compositional inverse FPS

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__compositional_inverse_2d.hpp](maspypy__compositional_inverse_2d.hpp) | maspypy/library | specialized: bivariate FPS with equal x/y degrees, F_1=1 deg F_k<=k, square truncations only |  | [poly/2d/compositional_inverse_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/2d/compositional_inverse_2d.hpp) |
