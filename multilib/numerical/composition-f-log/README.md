# composition-f-log

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the composition f(log(1-x)) of a formal power series f with log(1-x) up to degree N. It scales f by factorials, convolves with reversed signed Stirling numbers of the first kind, then applies partial-fraction decomposition and a Taylor shift, running in O(N log^2 N) with NTT-based convolution and multipoint evaluation.

Also called: f(log(1-x)), composition with log, logarithmic composition, log substitution, formal power series composition, fps composition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__composition_f_log_1_minus_x.hpp](maspypy__composition_f_log_1_minus_x.hpp) | maspypy/library | specialized: composition only with log(1-x) |  | [poly/composition_f_log_1_minus_x.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composition_f_log_1_minus_x.hpp) |
