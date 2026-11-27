# linear-representation

strings · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Constructs a minimal linear representation (a weighted automaton: an initial vector, one transition matrix per character, and a final vector) of a black-box string function over a finite alphabet, using BFS enumeration of short strings and Gaussian elimination to find the matrices. Once built, the function value for any string — or its sum over all strings of a given length (the '?' wildcard) — is computed by repeated matrix-vector products in O(|S|·d²) time for representation dimension d.

Also called: matrix-dp-automaton, weighted-automaton, matrix-dp, eco-algorithm, string-function-linear-representation, automaton-dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__ecottea_matrix_dp.hpp](maspypy__ecottea_matrix_dp.hpp) | maspypy/library | general |  | [linalg/ecottea_matrix_dp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/ecottea_matrix_dp.hpp) |
