# compositional-inverse

numerical · 4 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given a formal power series F with F(0)=0 and F'(0)!=0, computes its compositional inverse G satisfying F(G(x)) = x mod x^N (series reversion). Use it to express x in terms of y; implementations use Lagrange inversion in O(N log^2 N) or Newton/doubling iteration in O(N^2).

Also called: series-reversion, reversion, lagrange-inversion, fps-compositional-inverse, inverse-series, series-inverse

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fps-compositional-inverse.hpp](NyaanNyaan__fps-compositional-inverse.hpp) | NyaanNyaan/library | general |  | [fps/fps-compositional-inverse.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-compositional-inverse.hpp) |
| [ei1333__compositional-inverse-of-formal-power-series.hpp](ei1333__compositional-inverse-of-formal-power-series.hpp) | ei1333/library | general |  | [math/fps/compositional-inverse-of-formal-power-series.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/compositional-inverse-of-formal-power-series.hpp) |
| [maspypy__compositional_inverse.hpp](maspypy__compositional_inverse.hpp) | maspypy/library | general |  | [poly/compositional_inverse.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/compositional_inverse.hpp) |
| [maspypy__compositional_inverse_old.hpp](maspypy__compositional_inverse_old.hpp) | maspypy/library | general |  | [poly/compositional_inverse_old.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/compositional_inverse_old.hpp) |
