# convex-hull-enumeration

geometry · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates the vertices of the lower convex hull of an implicitly defined convex set of integer points over a fixed x-range, using a Stern-Brocot tree to find each successive edge direction and exponential/binary search to extend along it. Use when the hull is given by an inside predicate rather than explicit points; it does roughly logarithmic work per emitted vertex.

Also called: enumerate convex, stern-brocot convex hull, lower convex hull, integer convex hull, lattice convex hull, convex hull vertices

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__enumerate-convex.hpp](NyaanNyaan__enumerate-convex.hpp) | NyaanNyaan/library | specialized: lower convex hull only, over integer points in a fixed x range, with inside and candidate predicates supplied by the caller |  | [math/enumerate-convex.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/enumerate-convex.hpp) |
| [NyaanNyaan__integer-geometry.hpp](NyaanNyaan__integer-geometry.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: convex-hull | [geometry/integer-geometry.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/geometry/integer-geometry.hpp) |
