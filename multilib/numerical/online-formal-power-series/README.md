# online-formal-power-series

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A formal power series whose coefficients are produced on demand by a callback and cached, supporting differentiation, integration, shifts, addition, scalar multiplication, product, inverse and exp. Use when only the first few coefficients of a series (or of series derived from it) are needed; operations compute each needed coefficient in O(M(n)) via NTT, where M(n) is the cost of polynomial multiplication.

Also called: formal-power-series, fps, lazy-formal-power-series, lazy-fps, on-demand-formal-power-series, online-polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__online-fps.hpp](NyaanNyaan__online-fps.hpp) | NyaanNyaan/library | specialized: fixed modulus 998244353 with LazyMontgomeryModInt and NTT-friendly requirement |  | [fps/online-fps.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/online-fps.hpp) |
