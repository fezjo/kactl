# minimum-mean-cycle

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the directed cycle with the smallest average (mean) edge weight in a weighted graph, useful for cycle-mean and negative-cycle analysis. Uses dynamic programming over walks of increasing length, running in O(nm) time and O(n²) space and returning the exact value as a reduced fraction.

Also called: karp, karp-algorithm, min-mean-cycle, minimum-average-weight-cycle, minimum-cycle-mean

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__minimum_mean_cycle.cc](other/spaghetti-source__minimum_mean_cycle.cc) | spaghetti-source/algorithm | general |  | [graph/minimum_mean_cycle.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/minimum_mean_cycle.cc) |
