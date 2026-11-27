# bostan-mori

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes a contiguous range of coefficients [x^L, x^R) of a rational generating function P/Q over a modular field (equivalently a block of a linear recurrence) by repeatedly halving the denominator (Bostan-Mori). Uses NTT-based divide-and-conquer or convolution with middle product, taking about O(M(d) log R) time where d = deg(Q) and M is polynomial multiplication cost.

Also called: rational generating function coefficients, rational FPS slice, linear recurrence range, slice rational fps, coefficient extraction of P/Q, rational power series coefficients

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__slice_rational_fps.hpp](maspypy__slice_rational_fps.hpp) | maspypy/library | specialized: modular arithmetic with an NTT-friendly modulus; denominator Q with constant term 1 and numerator of smaller degree; extracts a contiguous coefficient range [L,R) |  | [poly/slice_rational_fps.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/slice_rational_fps.hpp) |
