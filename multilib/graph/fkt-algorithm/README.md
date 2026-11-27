# fkt-algorithm

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts perfect matchings of a planar (plane) graph by building a Kasteleyn/Pfaffian orientation and taking the square root of the determinant of the skew-symmetric adjacency matrix, in O(n^3) time. Use it for counting matchings or domino tilings on planar/grid graphs.

Also called: kasteleyn-algorithm, fisher-kasteleyn-temperley, pfaffian-orientation, plane-perfect-matchings, perfect-matchings-planar-graph, domino-tiling-count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__plane_perfect_matchings.cc](other/spaghetti-source__plane_perfect_matchings.cc) | spaghetti-source/algorithm | specialized: planar graphs only |  | [graph/plane_perfect_matchings.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/plane_perfect_matchings.cc) |
