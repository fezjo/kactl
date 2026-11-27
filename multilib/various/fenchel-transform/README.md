# fenchel-transform

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the Fenchel (convex/Legendre) conjugate of a piecewise-linear convex or concave function given by its 2D points, returning each conjugate piece as a slope range [L,R) and an anchor point (a,b). It is obtained from the lower (or upper) convex hull in O(N log N) time, or O(N) when input slopes are already sorted.

Also called: convex conjugate, Legendre transform, Legendre-Fenchel transform, Fenchel conjugate, convex conjugate transform, discrete Legendre transform

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__fenchel.hpp](maspypy__fenchel.hpp) | maspypy/library | specialized: piecewise-linear convex/concave functions represented as 2D points; lower or upper conjugate only |  | [convex/fenchel.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/fenchel.hpp) |
