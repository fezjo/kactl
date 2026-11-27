# circle-line-intersection

geometry · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the zero, one or two points where a line meets a circle, by projecting the center onto the line and offsetting along it by sqrt(r^2 - d^2). Used in computational geometry when line-circle intersection points are needed; runs in O(1) time per query.

Also called: line-circle intersection, line-circle-intersection, circle line intersection, circle-line intersect, CGL_7_D, intersection of a line and a circle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [CircleLine.h](CircleLine.h) | kth/kactl | general |  | [content/geometry/CircleLine.h](../../../content/geometry/CircleLine.h) |
| [ei1333__cross_point_cl.hpp](ei1333__cross_point_cl.hpp) | ei1333/library | general |  | [geometry/cross_point_cl.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/cross_point_cl.hpp) |
| [other/bicsi__LineCircInter.h](other/bicsi__LineCircInter.h) | bicsi/kactl (replaces a kactl file it removed) | specialized: line-circle intersection with double arithmetic only |  | [content/geometry/LineCircInter.h](https://github.com/bicsi/kactl/blob/eed10bfe157207e25ae22d6a2830044dda8d4073/content/geometry/LineCircInter.h) |
| [other/ngthanhtrung23__circle.h](other/ngthanhtrung23__circle.h) | ngthanhtrung23/ACM_Notebook_new | multi | multi-purpose file, main folder: circle-geometry | [Geometry/circle.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Geometry/circle.h) |
