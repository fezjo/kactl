# tutte-polynomial

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Evaluates the Tutte polynomial T(x,y) of an undirected graph at a given point over a modular field, splitting into connected components and multiplying their contributions. It computes per-subset cycle weights and applies set power series exponentials (with optional EGF composition), running in O(2^n poly(n)) time.

Also called: tutte polynomial evaluation, tutte polynomial at a point, dichromatic polynomial, tutte_polynomial_eval, tutte polynomial via subset exp, graph polynomial

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__tutte_polynomial.hpp](maspypy__tutte_polynomial.hpp) | maspypy/library | general |  | [graph/tutte_polynomial.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/tutte_polynomial.hpp) |
