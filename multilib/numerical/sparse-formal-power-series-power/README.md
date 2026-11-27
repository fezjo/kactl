# sparse-formal-power-series-power

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the n-th power f^n of a sparse bivariate formal power series in O(NMK) using the differential identity f·dF = n·df·F, requiring f[0][0] = 1 to invert it. Use it to raise a multivariate generating series to a high power when it is stored only as its nonzero (i, j, coefficient) terms.

Also called: FPS power, sparse FPS exponentiation, bivariate power series power, formal power series pow, polynomial power, SFPS pow

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__fps_pow_1_2d.hpp](maspypy__fps_pow_1_2d.hpp) | maspypy/library | specialized: sparse bivariate series with f[0][0]=1, min-only-style term iteration, O(NMK) |  | [poly/2d/fps_pow_1_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/2d/fps_pow_1_2d.hpp) |
