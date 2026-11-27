# set-power-series-exp

various · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the exponential of a set power series, i.e. the subset exponential generating function exp(s) = sum s^i/i! under subset convolution, for a series whose empty-set coefficient is zero. Use it to enumerate structures over all subsets (e.g. connected-graph counting via the exponential formula); it runs in roughly O(n^2·2^n) using zeta/Möbius-transform subset convolution.

Also called: set exponential, subset exponential, set power series, set EGF, exponential generating function over subsets, exp of set power series

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__exp-of-set-power-series.hpp](NyaanNyaan__exp-of-set-power-series.hpp) | NyaanNyaan/library | specialized: n <= MAX (default 21) subset-indexed arrays over a field type mint; requires g[0] = 0 |  | [set-function/exp-of-set-power-series.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/set-function/exp-of-set-power-series.hpp) |
| [maspypy__sps_exp.hpp](maspypy__sps_exp.hpp) | maspypy/library | general |  | [setfunc/sps_exp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/sps_exp.hpp) |
