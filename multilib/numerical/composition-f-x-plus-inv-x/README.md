# composition-f-x-plus-inv-x

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes x^n f(x + 1/x) for a degree-n polynomial f, returning a degree-2n polynomial in O(N log N) using only Taylor shifts (at 2, -1/4, 1/2 and -1) and reversals, with no general composition routine. Use it when a polynomial must be composed with the reciprocal substitution x + 1/x, e.g. as a building block in fast composition or reciprocal-transform algorithms; it requires an NTT-friendly modulus.

Also called: x^n f(x+1/x), composition with x plus 1/x, composition_f_x_plus_1x, reciprocal composition, Laurent substitution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__composition_f_x_plus_1x.hpp](maspypy__composition_f_x_plus_1x.hpp) | maspypy/library | specialized: composition only with x + 1/x, multiplied by x^n |  | [poly/composition_f_x_plus_1x.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/composition_f_x_plus_1x.hpp) |
