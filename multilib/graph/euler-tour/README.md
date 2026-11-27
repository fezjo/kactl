# euler-tour

graph · 2 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Builds a DFS Euler tour of a rooted tree, recording each vertex's entry and exit positions so every subtree maps to a contiguous range for range queries and updates. Construction is O(n); combined with a segment tree it supports vertex and subtree get/set in O(log n).

Also called: euler tour technique, tree flattening, dfs order, tin-tout, subtree range query, Euler tour tree, subtree-query, subtree-queries

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__eulertourforedge.cpp](beet-aizu__eulertourforedge.cpp) | beet-aizu/library | general |  | [tree/eulertourforedge.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/eulertourforedge.cpp) |
| [beet-aizu__eulertourforvertex.cpp](beet-aizu__eulertourforvertex.cpp) | beet-aizu/library | general |  | [tree/eulertourforvertex.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/tree/eulertourforvertex.cpp) |
| [other/bqi343__TreeTour__7.2_.h](other/bqi343__TreeTour__7.2_.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Basics/TreeTour (7.2).h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Basics/TreeTour%20(7.2).h) |
| [other/kmyk__euler-tour.inc.cpp](other/kmyk__euler-tour.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/euler-tour.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/euler-tour.inc.cpp) |
| [other/kmyk__euler_tour_preorder.hpp](other/kmyk__euler_tour_preorder.hpp) | kmyk/competitive-programming-library | general |  | [graph/euler_tour_preorder.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/euler_tour_preorder.hpp) |
| [other/kmyk__euler_tour_subtree_query.hpp](other/kmyk__euler_tour_subtree_query.hpp) | kmyk/competitive-programming-library | general |  | [data_structure/euler_tour_subtree_query.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/data_structure/euler_tour_subtree_query.hpp) |
