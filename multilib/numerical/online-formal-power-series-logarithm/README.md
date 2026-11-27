# online-formal-power-series-logarithm

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the logarithm of a formal power series online: as each coefficient of f arrives it yields the corresponding coefficient of log(f), computed as inv(i) times an online division of i*f_i by f. Use when a generating-function logarithm is needed in a streaming/online setting; producing n coefficients takes roughly O(n log^2 n) time.

Also called: fps-log, formal-power-series-log, power-series-logarithm, online-fps-log, fps-logarithm, log-fps

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__inversion-formula.hpp](NyaanNyaan__inversion-formula.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: formal-power-series | [fps/inversion-formula.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/inversion-formula.hpp) |
| [maspypy__online_log.hpp](maspypy__online_log.hpp) | maspypy/library | general |  | [poly/online/online_log.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_log.hpp) |
