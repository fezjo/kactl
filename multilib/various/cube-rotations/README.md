# cube-rotations

various · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A representation of the 24 spatial orientations of a six-faced cube/die, with operations to rotate about axes or roll in directions and to compare configurations up to rotation. Use for dice-rolling, cube-orientation, and rotational-equivalence problems; each rotation/lookup is O(1).

Also called: die-rotations, dice-rotations, cube-orientations, die-orientations, rolling-die, cube-die

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__Die.h](other/ngthanhtrung23__Die.h) | ngthanhtrung23/ACM_Notebook_new | specialized: six-sided die, four rotation directions, 24 discrete orientations |  | [Misc/Die.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Misc/Die.h) |
| [other/spaghetti-source__cube.cc](other/spaghetti-source__cube.cc) | spaghetti-source/algorithm | specialized: six-faced cube only; three quarter-turn generators and 24 orientations |  | [other/cube.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/cube.cc) |
