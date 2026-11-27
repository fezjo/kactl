# convex-floor-sum

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes sum_{0 <= x < N} floor(f(x)) for a convex, nonnegative, increasing function f with f(0)=0 that is given only through the oracles above(x,y) (is y > f(x)) and slope(x,a,b) (is f'(x) >= a/b). It walks along the convex curve with binary lifting and a Stern-Brocot-style lattice basis, needing only O(log N) oracle calls (logarithmic in the coordinate bound), and counts the lattice points under the curve with exact integer arithmetic.

Also called: convex floor sum, floor sum of convex function, sum of floor of convex function, floor sum for convex functions, lattice points under a convex curve, floor-sum-convex

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__convex_floor_sum.hpp](maspypy__convex_floor_sum.hpp) | maspypy/library | specialized: convex, nonnegative, increasing f with f(0)=0, accessed only through above and slope oracles |  | [nt/convex_floor_sum.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/convex_floor_sum.hpp) |
