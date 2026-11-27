# composition-f-linear-fractional

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the composition f((a+bx)/(c+dx)) of a formal power series with a linear fractional (Möbius) transformation up to degree N, optionally returning just the numerator (c+dx)^N f((a+bx)/(c+dx)). It reduces the task to two affine compositions f(a+bx) and runs in O(N log N) using NTT-based Taylor shifts and convolutions.

Also called: mobius-composition, linear-fractional-composition, fractional-linear-substitution, composition-with-linear-fractional-function, fps-mobius-composition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__composition_f_a_plus_bx_div_c_plus_dx.hpp](maspypy__composition_f_a_plus_bx_div_c_plus_dx.hpp) | maspypy/library | specialized: composition only with a linear fractional function (a+bx)/(c+dx) |  | [poly/composition_f_a_plus_bx_div_c_plus_dx.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composition_f_a_plus_bx_div_c_plus_dx.hpp) |
