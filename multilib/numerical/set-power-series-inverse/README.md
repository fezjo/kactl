# set-power-series-inverse

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the multiplicative inverse of a set power series under subset convolution, given dp[0] = 1. It solves the recurrence in the ranked zeta domain and applies a ranked Möbius transform, running in O(2^N N^2) time; use it when you need division/inversion in the subset-convolution algebra (e.g. counting set partitions or connected structures).

Also called: sps inverse, sps_inv, subset convolution inverse, set power series reciprocal, set function inverse, inverse under subset convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sps_inv.hpp](maspypy__sps_inv.hpp) | maspypy/library | general |  | [setfunc/sps_inv.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/sps_inv.hpp) |
