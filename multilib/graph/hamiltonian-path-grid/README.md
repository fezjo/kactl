# hamiltonian-path-grid

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Constructs a Hamiltonian path in an H×W rectangular grid graph that starts at a prescribed cell, using parity-based case analysis with rotations, reflections and transposes; it turns the path into a cycle when the cell count is even and returns an empty path when no such path exists. Runs in O(H·W) time and O(H·W) output space.

Also called: grid hamiltonian path, hamiltonian path in grid graph, grid hamiltonian cycle, construct hamiltonian path on grid, snake path grid, hamilton path grid

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__grid_hamiltonian_path.hpp](maspypy__grid_hamiltonian_path.hpp) | maspypy/library | specialized: rectangular grid graphs only, with a prescribed start cell; requires parity-dependent existence conditions |  | [graph/grid_hamiltonian_path.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/grid_hamiltonian_path.hpp) |
