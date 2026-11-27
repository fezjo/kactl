# convex-hull-trick-3d

data-structures · 0 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

A dynamic data structure that maintains a set of 3D points under insertions and deletions and answers queries for the extreme point in a given direction (maximizing a dot product) — the 3D convex hull trick. Use it for online linear-optimization queries over a changing set of 3D points; updates and queries run in O(log^2 n) via a persistent treap ordered by x-coordinate.

Also called: 3d-convex-hull-trick, convex-hull-trick-in-3d, cht-3d, dynamic-3d-convex-hull, extreme-point-query-3d, 3d-cht

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__convex_hull3d.cpp](other/dacin21__convex_hull3d.cpp) | dacin21/dacin21_codebook | multi | also: persistent-treap | [dp/convex_hull3d.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/convex_hull3d.cpp) |
| [other/dacin21__convex_hull3d_merge.cpp](other/dacin21__convex_hull3d_merge.cpp) | dacin21/dacin21_codebook | multi | also: persistent-treap | [dp/convex_hull3d_merge.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/convex_hull3d_merge.cpp) |
| [other/dacin21__convex_hull3d_merge_faster.cpp](other/dacin21__convex_hull3d_merge_faster.cpp) | dacin21/dacin21_codebook | specialized: 3D planes with distinct monotone x-coordinates, max queries only, long long arithmetic |  | [dp/convex_hull3d_merge_faster.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/convex_hull3d_merge_faster.cpp) |
| [other/dacin21__convex_hull3d_merge_perturbation.cpp](other/dacin21__convex_hull3d_merge_perturbation.cpp) | dacin21/dacin21_codebook | specialized: 3D points with distinct monotone x-coordinates; integer (__int128) arithmetic; dynamic insert/delete with directional max queries |  | [dp/convex_hull3d_merge_perturbation.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/convex_hull3d_merge_perturbation.cpp) |
