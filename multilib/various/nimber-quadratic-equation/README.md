# nimber-quadratic-equation

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves the quadratic equation x^2 + a*x = b over nimbers (the XOR-based field), returning all roots; when a = 0 it returns just sqrt(b). It scales the equation down to x^2 + x = t and answers via a precomputed linear-mapping table, so each solve is O(1) after O(2^16) table setup.

Also called: solve quadratic nimber, nimber square root, nimber quadratic roots, quadratic equation over nimbers, xor field quadratic equation, nimber sqrt

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__solve_quadratic.hpp](maspypy__solve_quadratic.hpp) | maspypy/library | specialized: nimber field |  | [nt/nimber/solve_quadratic.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/nimber/solve_quadratic.hpp) |
