# lattice-point-sum-pq

geometry · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes weighted power sums Σ p^x q^y x^i y^j over all integer lattice points (x,y) inside a convex polygon given by half-plane constraints ax+by<=c, for all i<=K1, j<=K2; it falls back to the unweighted lattice-point-sum when p=q=1. It splits the region into upper/lower rational line envelopes, merges them and applies a geometrically weighted floor-sum of linear polynomials, costing about O(N·K1·K2·(K1+K2)·log) for N half-planes.

Also called: lattice point sum polynomial pq, weighted lattice point sum, geometric lattice point sum, lattice_point_sum_polynomial_pq, sum over lattice points with weights, lattice polygon moment sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__lattice_point_sum_polynomial_pq.hpp](maspypy__lattice_point_sum_polynomial_pq.hpp) | maspypy/library | general |  | [convex/lattice_point_sum_polynomial_pq.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/lattice_point_sum_polynomial_pq.hpp) |
