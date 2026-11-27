# array-on-floor

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A compact array indexed by the O(sqrt N) distinct values of floor(N/d) for d>0, giving O(1) access and enumeration in O(sqrt N) memory as a fast replacement for a hashmap. Use it in floor-decomposition DP and quotient-counting problems such as Mertens-style computations.

Also called: floor-array, array on floor, floor-division array, quotient array, floor decomposition array, Array_on_Floor

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__array_on_floor.hpp](maspypy__array_on_floor.hpp) | maspypy/library | specialized: keys restricted to distinct values of floor(N/d) for d>0, with N at most 2^50 |  | [nt/array_on_floor.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/array_on_floor.hpp) |
