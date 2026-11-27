# count-connected-labeled-graphs

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of connected labeled undirected graphs on n vertices (OEIS A001187) for n = 0..N, using the exponential generating function of all labeled graphs and its formal logarithm; a variant also reports counts by number of connected components. Runs in O(N log N) with NTT-based FPS log, or O(N^2) via the exponential-formula recurrence for small fixed sizes.

Also called: A001187, connected labeled graph count, number of connected graphs on n labeled nodes, counting connected labeled graphs, exponential generating function graph counting, labeled graphs by connected components

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_labeled_connected.hpp](maspypy__count_labeled_connected.hpp) | maspypy/library | general |  | [graph/count/count_labeled_connected.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_labeled_connected.hpp) |
| [other/ShahjalalShohag__Counting_Labeled_Graphs.cpp](other/ShahjalalShohag__Counting_Labeled_Graphs.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1000000007 and maximum size 210 |  | [Graph Theory/Counting Labeled Graphs.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Counting%20Labeled%20Graphs.cpp) |
