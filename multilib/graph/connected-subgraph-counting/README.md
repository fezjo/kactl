# connected-subgraph-counting

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts, for every subset of vertices of an undirected simple graph, how many spanning subgraphs on that vertex set are connected (i.e. counts connected induced subgraphs by vertex mask). Use it when connected-subgraph counts are needed for all vertex subsets; it runs in O(N^2 2^N) using SOS over edge counts plus a subset-partition recurrence.

Also called: count connected subgraphs, connected induced subgraphs, number of connected subgraphs, connected subgraph count, connected subsets counting, subgraph connectivity counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_connected_subgraph.hpp](maspypy__count_connected_subgraph.hpp) | maspypy/library | specialized: undirected simple graphs only; connected subgraphs grouped by vertex subset |  | [graph/count/count_connected_subgraph.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_connected_subgraph.hpp) |
