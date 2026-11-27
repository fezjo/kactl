# complete-graph-decomposition

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Builds explicit decompositions of a complete graph on N vertices into K Hamiltonian paths (N even), K Hamiltonian cycles (N odd), all N-1 perfect matchings / a 1-factorization (N even), or Hamiltonian cycles plus one perfect matching (N even). Uses simple closed-form round-robin/modular formulas, so emitting the full decomposition takes O(N^2) time and space.

Also called: hamiltonian-decomposition, 1-factorization, complete-graph-factorization, round-robin-tournament, edge-coloring-complete-graph, walecki-construction

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__decompose_complete.hpp](maspypy__decompose_complete.hpp) | maspypy/library | specialized: complete graphs only: even N for Hamiltonian paths and matchings, odd N for Hamiltonian cycles |  | [graph/decompose_complete.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/decompose_complete.hpp) |
