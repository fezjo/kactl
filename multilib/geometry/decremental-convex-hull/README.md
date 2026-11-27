# decremental-convex-hull

geometry · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A semi-dynamic data structure that maintains the upper convex hull of a point set under point deletions using the Hershberger–Suri algorithm. Deletions take O(log n) amortized time each (O(n log n) total); use it when points are removed online and the surviving hull must be reported.

Also called: semi-dynamic convex hull, dynamic convex hull, upper hull, deletable convex hull, Hershberger Suri hull, online convex hull

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__decremental-upper-hull.hpp](ei1333__decremental-upper-hull.hpp) | ei1333/library | specialized: upper hull only (no lower hull), with templated coordinate and cross-product types |  | [structure/others/decremental-upper-hull.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/decremental-upper-hull.hpp) |
| [other/dacin21__onion_decomposition.cpp](other/dacin21__onion_decomposition.cpp) | dacin21/dacin21_codebook | specialized: upper hull only; long long integer point coordinates |  | [geometry/onion_decomposition.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/geometry/onion_decomposition.cpp) |
| [other/hockyy__onionDecomposition.h](other/hockyy__onionDecomposition.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: upper hull only; sorted long long integer point coordinates |  | [content/geometry/onionDecomposition.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/geometry/onionDecomposition.h) |
