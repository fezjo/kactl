# online-pow

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes an integer power of a formal power series in an online (streaming) setting: coefficients of f(x) are supplied one at a time and coefficient i of f(x)^K is returned immediately. It uses the logarithmic-derivative identity K·f'/f together with online division and online convolution, costing about O(i log i) per coefficient (O(N log^2 N) for the first N terms).

Also called: online-fps-pow, online-fps-power, online-power-series-power, online-polynomial-exponentiation, streaming-fps-power, incremental-power-series-power

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__online_pow.hpp](maspypy__online_pow.hpp) | maspypy/library | general |  | [poly/online/online_pow.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_pow.hpp) |
