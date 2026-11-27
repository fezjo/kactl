# 3d-maxima

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the maximal (non-dominated) points of a set of 3D points, where one point dominates another if all three of its coordinates are strictly smaller, using the Kung-Luccio-Preparata sweep in O(n log n) time. Use it to find the 3D Pareto frontier / skyline when dominance is strict in all three coordinates.

Also called: maximal-points, pareto-frontier, skyline, non-dominated-points, coordinate-domination, vector-maxima

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__coordinate_domination.cc](other/spaghetti-source__coordinate_domination.cc) | spaghetti-source/algorithm | specialized: 3D integer points only; counts maximal points; strict coordinate-wise dominance |  | [geometry/coordinate_domination.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/coordinate_domination.cc) |
