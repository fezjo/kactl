# betweenness-centrality

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Brandes' algorithm computes vertex betweenness centrality, a measure of how often a vertex lies on shortest paths between other vertices, by running BFS from every source and accumulating dependencies in reverse BFS order. Use it to identify influential or central vertices in a graph; it runs in O(nm) time and O(m) space on unweighted undirected graphs.

Also called: brandes, brandes algorithm, betweenness, centrality, vertex betweenness, shortest-path centrality

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__betweenness_centrality.cc](other/spaghetti-source__betweenness_centrality.cc) | spaghetti-source/algorithm | specialized: undirected unweighted graphs only |  | [graph/betweenness_centrality.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/betweenness_centrality.cc) |
