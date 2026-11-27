# clique-counting

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts all cliques of an undirected graph, including the empty clique. Use it when you need the total number of cliques; typical methods run in O(n·2^(n/2)) via meet-in-the-middle subset DP or enumerate recursively via a minimum-degree vertex and independent-set counting in the complement of its neighbourhood.

Also called: count cliques, counting cliques, number of cliques, clique count, enumerate cliques

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_clique.hpp](maspypy__count_clique.hpp) | maspypy/library | general |  | [graph/count/count_clique.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_clique.hpp) |
| [other/ShahjalalShohag__Number_of_Different_Cliques.cpp](other/ShahjalalShohag__Number_of_Different_Cliques.cpp) | ShahjalalShohag/code-library | specialized: n <= 42 (hard-coded M=42), int counts, counts every clique including the empty one |  | [Graph Theory/Number of Different Cliques.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Number%20of%20Different%20Cliques.cpp) |
