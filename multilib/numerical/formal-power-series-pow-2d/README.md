# formal-power-series-pow-2d

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the K-th power of a bivariate formal power series modulo (x,y)^n by reindexing coefficients to (i, i+j), applying an NTT along one axis, taking the univariate FPS power of each column, and applying the inverse NTT. Runs in O((H+W)^2 log(H+W)), so it is only practical when the coefficient grid is near-square.

Also called: fps pow 2d, fps_pow_2d, bivariate formal power series power, 2d fps power, power of bivariate generating function, multivariate fps pow

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__fps_pow_2d.hpp](maspypy__fps_pow_2d.hpp) | maspypy/library | specialized: bivariate series requiring near-square dimensions, templated on mint |  | [poly/2d/fps_pow_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/2d/fps_pow_2d.hpp) |
