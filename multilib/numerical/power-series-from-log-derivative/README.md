# power-series-from-log-derivative

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Reconstructs a formal power series F with F(0) = 1 from its logarithmic derivative F'/F = a(x)/b(x), i.e. F = exp(integral of a/b), computing coefficients up to degree N with a simple recurrence in O(N(K1+K2)) when a and b have K1 and K2 nonzero terms. Use it when F is defined by a rational logarithmic derivative; a companion routine obtains one coefficient [x^K]F via the P-recursive kth-term method without expanding all of F.

Also called: fps-from-log-derivative, from-logarithmic-derivative, log-derivative-inversion, f-prime-over-f-reconstruction, exp-of-integral-of-rational-series, series-from-log-derivative

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__from_log_differentiation.hpp](maspypy__from_log_differentiation.hpp) | maspypy/library | general |  | [poly/from_log_differentiation.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/from_log_differentiation.hpp) |
