# rectangle-union-area

geometry · 3 at the top level (kactl / tier 1) · 5 in `other/` (tier 2)

Computes the total area covered by the union of axis-aligned rectangles using a sweep line over x-events and a lazy segment tree over compressed y-intervals that maintains the covered y-length. Runs in O(n log n) time and O(n) space.

Also called: union-area, area-of-union-of-rectangles, rectangle-union, klees-measure-problem, klee-measure, sweep-line-area

| file | source | scope | notes | original |
|---|---|---|---|---|
| [RectUnion.h](RectUnion.h) | kth/kactl | general |  | [content/geometry/functional/RectUnion.h](../../../content/geometry/functional/RectUnion.h) |
| [ei1333__area-of-union-of-rectangles.hpp](ei1333__area-of-union-of-rectangles.hpp) | ei1333/library | general |  | [other/area-of-union-of-rectangles.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/area-of-union-of-rectangles.hpp) |
| [maspypy__rectangle_union.hpp](maspypy__rectangle_union.hpp) | maspypy/library | general |  | [ds/rectangle_union.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/rectangle_union.hpp) |
| [other/bqi343__RectUnion.h](other/bqi343__RectUnion.h) | bqi343/cp-notebook | multi | also: lazy-segment-tree | [Implementations/content/data-structures/1D Range Queries (9.2)/RectUnion.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/1D%20Range%20Queries%20(9.2)/RectUnion.h) |
| [other/brunomaletta__areaUniaoRetangulo.cpp](other/brunomaletta__areaUniaoRetangulo.cpp) | brunomaletta/Biblioteca | specialized: axis-aligned rectangles on a fixed integer grid height MAX; integer coordinates; area only |  | [Codigo/Problemas/areaUniaoRetangulo.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/areaUniaoRetangulo.cpp) |
| [other/indy256__RectangleUnion.java](other/indy256__RectangleUnion.java) | indy256/codelibrary | general |  | [java/geometry/RectangleUnion.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/geometry/RectangleUnion.java) |
| [other/ngthanhtrung23__area_of_union_of_rectangles.h](other/ngthanhtrung23__area_of_union_of_rectangles.h) | ngthanhtrung23/ACM_Notebook_new | specialized: axis-aligned integer rectangles in 2D; computes only the union area |  | [DataStructure/misc/area_of_union_of_rectangles.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/misc/area_of_union_of_rectangles.h) |
| [other/spaghetti-source__rectangle_union.cc](other/spaghetti-source__rectangle_union.cc) | spaghetti-source/algorithm | specialized: axis-aligned rectangles with integer coordinates; area only |  | [geometry/rectangle_union.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/rectangle_union.cc) |
