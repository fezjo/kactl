# knight-distance

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Returns the minimum number of knight moves needed to reach a square (x,y) from the origin on an infinite chessboard, using a closed-form piecewise formula with a few exceptional small cases. Runs in O(1) time with no board search.

Also called: minimum knight moves, knight shortest path, min knight moves, knight moves distance, knight-distance

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__knight_distance.hpp](maspypy__knight_distance.hpp) | maspypy/library | general |  | [other/knight_distance.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/knight_distance.hpp) |
| [other/indy256__KnightDistance.java](other/indy256__KnightDistance.java) | indy256/codelibrary | specialized: infinite chessboard, no obstacles, closed-form only |  | [java/misc/KnightDistance.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/misc/KnightDistance.java) |
| [other/ngthanhtrung23__KnightMove.h](other/ngthanhtrung23__KnightMove.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [Misc/KnightMove.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Misc/KnightMove.h) |
