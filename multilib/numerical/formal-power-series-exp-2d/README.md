# formal-power-series-exp-2d

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the exponential exp(F) of a two-dimensional (bivariate) formal power series modulo (x,y)^n by Newton-style doubling in the first dimension, recomputing the 2D log and 2D convolution at each step; requires F[0][0] = 0. Use it for bivariate generating-function exponentials; it runs in roughly O((H+W)^2 log(H+W)) time and is practical mainly for near-square dimensions.

Also called: fps-exp-2d, 2d-fps-exp, bivariate-formal-power-series-exp, 2d-formal-power-series-exponential, multivariate-fps-exp, exponential-of-bivariate-power-series

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__fps_exp_2d.hpp](maspypy__fps_exp_2d.hpp) | maspypy/library | specialized: two-dimensional FPS only; requires F[0][0] = 0; efficient only for near-square dimensions |  | [poly/2d/fps_exp_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/2d/fps_exp_2d.hpp) |
