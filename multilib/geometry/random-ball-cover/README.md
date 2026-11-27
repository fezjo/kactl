# random-ball-cover

geometry · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A randomized data structure for exact nearest-neighbor queries on a set of points. It samples O(sqrt n) representatives, assigns each input point to its nearest representative, and prunes query candidates with the triangle inequality, giving O(sqrt n) expected query time after O(n log n) construction.

Also called: random ball cover, RBC, Cayton's random ball cover, representative-based nearest neighbor, ball cover, metric nearest-neighbor structure

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__random_ball_cover.cc](other/spaghetti-source__random_ball_cover.cc) | spaghetti-source/algorithm | specialized: 2D points with Euclidean distance only, nearest-neighbor queries only |  | [geometry/random_ball_cover.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/random_ball_cover.cc) |
