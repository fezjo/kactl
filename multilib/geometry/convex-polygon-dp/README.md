# convex-polygon-dp

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves the 'profitable home' optimization: finds the largest x such that some convex polygon with vertices among given planar points has area at least x times the sum of its squared edge lengths, using binary search on x plus a DP over directed edges sorted by polar angle. Use when maximizing an area/edge-length-squared ratio over convex polygons of a point set; each feasibility check is O(n^3) with O(n^2) memory, and about 70 binary-search iterations are typical.

Also called: DP on convex hulls, profitable home, parametric search on convex polygons, maximum area-minus-perimeter convex cycle, convex cycle DP, convex polygon dynamic programming

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__DP_on_Convex_Hulls.cpp](other/ShahjalalShohag__DP_on_Convex_Hulls.cpp) | ShahjalalShohag/code-library | specialized: integer points in the plane with N at most 200; binary-searched real parameter x |  | [Dynamic Programming Optimizations/DP on Convex Hulls.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/DP%20on%20Convex%20Hulls.cpp) |
