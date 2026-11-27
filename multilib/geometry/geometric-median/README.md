# geometric-median

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the point minimizing the sum of distances to a set of given points (the geometric median, called the Fermat point for three points) using randomized local search: repeatedly step toward a randomly chosen input point with a shrinking step size. Use when a fast approximate floating-point answer suffices, e.g. the Fermat point of a triangle; each iteration is O(1), so total time is O(number of iterations).

Also called: fermat-point, torricelli-point, weber-point, geometric-center, facility-location

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__local_search.cpp](other/ngthanhtrung23__local_search.cpp) | ngthanhtrung23/ACM_Notebook_new | specialized: three input points, long double floating-point coordinates |  | [Misc/local_search.cpp](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Misc/local_search.cpp) |
