# rotating-line-sweep

geometry · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Given a set of planar points, enumerates the order in which they appear along a line that rotates through a full turn, producing the initial angular order and the full sequence of O(n^2) adjacent-swap events. Use it for problems about point orderings over all directions (e.g. allowable sequences, inversion counts, optimal angles); it runs in O(n^2 log n) time and O(n^2) space.

Also called: rotating-sweep, angular-sweep, rotation-sweep, all-directions-sort, sort-by-rotating-line

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__rotating_swaps.hpp](maspypy__rotating_swaps.hpp) | maspypy/library | general |  | [geo/rotating_swaps.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/rotating_swaps.hpp) |
| [other/bicsi__RotatePlane.h](other/bicsi__RotatePlane.h) | bicsi/kactl (adds an algorithm kactl lacks) | general |  | [content/geometry/RotatePlane.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/RotatePlane.h) |
| [other/brunomaletta__sweepDirection.cpp](other/brunomaletta__sweepDirection.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Problemas/sweepDirection.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/sweepDirection.cpp) |
