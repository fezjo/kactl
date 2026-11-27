# partial-fraction-decomposition

numerical · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Decomposes a rational function f(x)/∏(1-a_i x) into a sum of simpler fractions over linear factors, returning residues for distinct roots or coefficient vectors for repeated roots. Use for rational-function integration, inverting generating functions and multipoint problems; builds a product/subproduct tree in O(n log² n) (about O(n log n) for distinct roots).

Also called: partial fractions, partial fraction expansion, rational function decomposition, residue computation, partial fraction decomposition via subproduct tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__partial-fraction-decomposition.hpp](NyaanNyaan__partial-fraction-decomposition.hpp) | NyaanNyaan/library | general |  | [fps/partial-fraction-decomposition.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/partial-fraction-decomposition.hpp) |
| [maspypy__partial_frac_decomposition_1.hpp](maspypy__partial_frac_decomposition_1.hpp) | maspypy/library | specialized: distinct denominators (1 - a_i*x), modint coefficients, len(f) <= N |  | [poly/partial_frac_decomposition_1.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/partial_frac_decomposition_1.hpp) |
