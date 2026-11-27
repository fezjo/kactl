# sliding-puzzle-solver

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves an H×W sliding puzzle by returning the sequence of blank-cell moves that transforms board A into board B, or an empty sequence when the target is unreachable. It checks solvability with inversion-parity reasoning and then constructs a solution in O(H*W*(H+W)) moves; use it for 15-puzzle-style rearrangement tasks.

Also called: 15-puzzle, eight-puzzle, n-puzzle, fifteen-puzzle, sliding-block-puzzle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sliding_puzzle_solver.hpp](maspypy__sliding_puzzle_solver.hpp) | maspypy/library | general |  | [other/sliding_puzzle_solver.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/sliding_puzzle_solver.hpp) |
