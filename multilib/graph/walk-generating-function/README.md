# walk-generating-function

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes polynomials P, Q such that the number of length-K walks from vertex s to vertex t on an N-cycle equals [x^K] P(x)/Q(x), optionally with a self-loop weight `stay`. It builds P and Q from closed-form Chebyshev-like polynomials in O(N) time, rising to O(N log N) when a nonzero `stay` requires a Taylor shift; pair with a rational-FPS-coefficient routine to extract individual terms.

Also called: cycle walk generating function, walk generating function on a cycle, annulus walk generating function, annulus walk GF, random walk on a cycle generating function, rational generating function for cycle walks

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__annulus_walk_generating_function.hpp](maspypy__annulus_walk_generating_function.hpp) | maspypy/library | general |  | [graph/annulus_walk_generating_function.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/annulus_walk_generating_function.hpp) |
