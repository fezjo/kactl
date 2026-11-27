# maximum-cut

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A greedy 1/2-approximation (Sahni-Gonzalez) for the maximum cut problem on weighted undirected graphs, partitioning vertices to maximize the weight of edges crossing the cut. Use it when an exact solution is infeasible and a fast approximation suffices; it runs in O(m log n) time using a priority queue keyed by each vertex's score difference.

Also called: max-cut, maxcut, sahni-gonzalez, greedy-max-cut, weighted-max-cut, maximum-cut-approximation

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__maximum_cut.cc](other/spaghetti-source__maximum_cut.cc) | spaghetti-source/algorithm | specialized: greedy 1/2-approximation (Sahni-Gonzalez), not exact; weighted undirected graphs only |  | [graph/maximum_cut.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/maximum_cut.cc) |
