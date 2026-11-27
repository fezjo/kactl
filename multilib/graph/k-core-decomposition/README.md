# k-core-decomposition

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the k-core decomposition of an undirected graph, assigning each vertex its core number (the largest k such that it lies in the k-core) and returning the graph's degeneracy. It repeatedly peels a minimum-degree vertex using a priority queue, running in O(m log n) time.

Also called: degeneracy, core decomposition, k-core, core number, minimum degree peeling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__kcore.cc](other/spaghetti-source__kcore.cc) | spaghetti-source/algorithm | general |  | [graph/kcore.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/kcore.cc) |
