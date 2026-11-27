# bivariate-formal-power-series

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the multiplicative inverse and logarithm of a bivariate (two-variable) formal power series. The inverse uses Newton iteration with NTT along both axes, and the logarithm uses G' = F'/F with 2D inversion and convolution; both run in O(NM log(NM)) for an N×M series.

Also called: 2d-fps, bivariate-fps, multivariate-formal-power-series, fps-inverse-2d, fps-log-2d, polynomial-inverse-2d

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__fps_inv_2d.hpp](maspypy__fps_inv_2d.hpp) | maspypy/library | general |  | [poly/2d/fps_inv_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/2d/fps_inv_2d.hpp) |
| [maspypy__fps_log_2d.hpp](maspypy__fps_log_2d.hpp) | maspypy/library | general |  | [poly/2d/fps_log_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/2d/fps_log_2d.hpp) |
