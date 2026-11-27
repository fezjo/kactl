# composition-with-exp

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Substitutes an exponential into a formal power series, computing f(exp(c*x)) modulo x^deg (commonly c=1, i.e. f(e^x)) for a polynomial/fps f. Uses NTT-based divide-and-conquer (sum of exponentials or rational numerator/denominator pairing) and runs in O(N log^2 N).

Also called: composition-exp, exp-composition, composite-exp, fps-composition-exp, exp-substitution, compose-with-exp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__composite-exp.hpp](NyaanNyaan__composite-exp.hpp) | NyaanNyaan/library | specialized: formal power series over a modint type; substitution f(exp(cx)) with nonzero c and its inverse only |  | [fps/composite-exp.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/composite-exp.hpp) |
| [maspypy__composition_f_ex.hpp](maspypy__composition_f_ex.hpp) | maspypy/library | specialized: composition only with the exponential function e^x |  | [poly/composition_f_ex.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composition_f_ex.hpp) |
