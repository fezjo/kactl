# online-formal-power-series-division

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes coefficients of the quotient f/g of two formal power series one at a time as coefficients arrive, using the recurrence F_i = f_i - sum_{j>0} F_{i-j} g_j solved by online convolution; the inverse f^{-1} is the same algorithm with numerator 1. Use when g[0] = 1 (f[0] = 1 for the inverse) and queries arrive in order; the first n coefficients take O(n log^2 n) time with NTT-based convolution.

Also called: online FPS division, online polynomial division, online series quotient, online FPS inverse, online polynomial inverse, online multiplicative inverse of series

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__online_division.hpp](maspypy__online_division.hpp) | maspypy/library | general |  | [poly/online/online_division.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_division.hpp) |
| [maspypy__online_inv.hpp](maspypy__online_inv.hpp) | maspypy/library | general |  | [poly/online/online_inv.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/online/online_inv.hpp) |
