# set-power-series-log

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the logarithm of a set power series under subset convolution, i.e. the inverse of set-power-series exp. It works by processing ranked zeta coefficients in blocks of decreasing size and doing an in-place power-series inversion, in O(N^2 * 2^N) time for an N-element (power-of-two) universe. Use it to recover connected/simple components from an arbitrary set function via the exponential formula.

Also called: sps-log, sps_log, set power series logarithm, log of set power series, subset convolution logarithm, sps inverse exp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sps_log.hpp](maspypy__sps_log.hpp) | maspypy/library | general |  | [setfunc/sps_log.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/sps_log.hpp) |
