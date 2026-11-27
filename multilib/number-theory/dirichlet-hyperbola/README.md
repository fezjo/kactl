# dirichlet-hyperbola

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Dirichlet's hyperbola method represents a Dirichlet series by its prefix sums at only the O(sqrt N) distinct values of floor(N/d), and supports Dirichlet convolution and division of two such summatory functions in sublinear time (about O(N^(2/3))). Use it when N is huge (up to 2^50) and only prefix sums of arithmetic functions are needed, e.g. building the Möbius series via division.

Also called: dirichlet hyperbola method, hyperbola method, divisor hyperbola method, dirichlet series convolution, floor-sum convolution, summatory dirichlet convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dirichlet.hpp](maspypy__dirichlet.hpp) | maspypy/library | general |  | [nt/dirichlet.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/dirichlet.hpp) |
