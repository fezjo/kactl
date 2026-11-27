# composition-f-one-minus-exp

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the composition f(1-e^x) of a polynomial/formal power series up to degree N by Taylor-shifting f by 1, negating its odd-degree coefficients, and then applying the f(e^x) composition. Use it when substituting 1-e^x into a series (e.g. exponential-formula / Stirling transforms); it requires an NTT-friendly modulus and runs in O(N log^2 N).

Also called: f(1-e^x), composition with 1 minus exp, composition_1_minus_ex, one minus exp substitution, f(1-exp x)

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__composition_f_1_minus_ex.hpp](maspypy__composition_f_1_minus_ex.hpp) | maspypy/library | specialized: composition only with 1 - e^x |  | [poly/composition_f_1_minus_ex.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composition_f_1_minus_ex.hpp) |
