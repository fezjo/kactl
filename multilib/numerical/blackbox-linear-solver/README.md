# blackbox-linear-solver

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves a sparse linear system A x = b over a finite field when A is available only through matrix-vector product oracles (for A and A^T), using a randomized Wiedemann/Lanczos-style iteration on a randomly preconditioned symmetric normal system. Use for very large or implicit matrices where Gaussian elimination is too expensive; it takes O(n) matvec applications (O(n·t) time where t is one matvec) and O(n) memory.

Also called: wiedemann, wiedemann-linear-solver, lanczos-linear-solver, sparse-linear-solver, blackbox-solve, solve-linear-system

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__solve_linear.hpp](maspypy__solve_linear.hpp) | maspypy/library | general |  | [linalg/blackbox/solve_linear.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/blackbox/solve_linear.hpp) |
