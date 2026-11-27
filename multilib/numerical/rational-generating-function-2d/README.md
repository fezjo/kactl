# rational-generating-function-2d

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the coefficient [y^N] of a bivariate rational generating function P(x,y)/Q(x,y), with the x-degree truncated to a small bound M. It repeatedly halves N by Bostan-Mori-style parity splitting (P·Q(-y) and the even part of Q(y)Q(-y)) using NTT bivariate convolutions, then finishes with division in x; each of the O(log N) rounds convolves size O(d·M) objects where d is the y-degree of Q, for roughly O(d·M log(d·M) log N) time.

Also called: coef-of-rational-fps-2d, bivariate rational generating function coefficient, rational fps coefficient, 2d rational formal power series coefficient, bostan-mori 2d, rational GF coefficient

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__coef_of_rational_fps_2d.hpp](maspypy__coef_of_rational_fps_2d.hpp) | maspypy/library | specialized: 2D rational generating functions with O(1) degree in x; coefficient in y up to degree M in x; NTT-friendly modulus |  | [poly/coef_of_rational_fps_2d.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/coef_of_rational_fps_2d.hpp) |
