# hackenbush

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the sign of the surreal-number value of a Red-Blue Hackenbush position on a rooted tree whose edges are coloured red (-1) or blue (+1), by DFS-merging the children's dyadic-rational values. Use it to decide the winner of such a combinatorial game (positive/negative/zero); it runs in linear to near-linear time in the number of edges.

Also called: red-blue-hackenbush, tree-hackenbush, hackenbush-tree, surreal-number, combinatorial-game

| file | source | scope | notes | original |
|---|---|---|---|---|
| [RedBlueHackenbush.h](RedBlueHackenbush.h) | kth/kactl | specialized: rooted trees with edge weights -1/1; returns only the sign of the value |  | [content/graph/RedBlueHackenbush.h](../../../content/graph/RedBlueHackenbush.h) |
