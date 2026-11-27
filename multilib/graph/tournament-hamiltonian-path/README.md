# tournament-hamiltonian-path

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Every tournament has a Hamiltonian path (Rédei's theorem); this constructs one via a divide-and-conquer merge driven only by an edge-oracle predicate, using O(n log n) oracle calls. The same code also reconstructs a tournament's adjacency matrix from its sorted outdegree (score) sequence.

Also called: hamiltonian-path-in-tournament, hamiltonian path tournament, tournament path, rédei theorem, tournament score sequence reconstruction, from outdegrees

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__tournament.hpp](maspypy__tournament.hpp) | maspypy/library | multi | also: tournament-from-outdegrees | [graph/tournament.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tournament.hpp) |
