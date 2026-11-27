# ranked-zeta-transform

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the ranked (graded) zeta transform of a subset-indexed array, storing at each subset a vector of values indexed by popcount, together with its inverse ranked Möbius transform. Use it as the core of fast subset convolution; both transforms run in O(n^2 2^n) time. It is a thin wrapper that places f[s] at rank popcnt(s).

Also called: graded-zeta-transform, ranked-mobius-transform, ranked-subset-transform, subset-convolution, fast-subset-convolution, ranked-zeta

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__ranked_zeta.hpp](maspypy__ranked_zeta.hpp) | maspypy/library | general |  | [setfunc/ranked_zeta.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/ranked_zeta.hpp) |
