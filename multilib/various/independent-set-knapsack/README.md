# independent-set-knapsack

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves a knapsack problem on a tree where the chosen vertices must form an independent set, returning the best total value for every weight limit up to LIM. Uses heavy-path divide-and-conquer DP merging, running in O(LIM·n^1.59).

Also called: tree independent set knapsack, independent set knapsack on a tree, weighted independent set with weight limit, tree knapsack with no adjacent vertices, maximum value independent set under capacity, independent set budget DP

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__independent_set_knapsack.hpp](maspypy__independent_set_knapsack.hpp) | maspypy/library | specialized: trees only; selected vertices must form an independent set; weight-limit knapsack |  | [knapsack/independent_set_knapsack.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/knapsack/independent_set_knapsack.hpp) |
