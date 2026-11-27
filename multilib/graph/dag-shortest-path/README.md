# dag-shortest-path

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes shortest distances from a source to all nodes of a directed acyclic graph by relaxing edges in topological (Kahn) order, and also counts the number of distinct shortest paths modulo 10^9+7. Runs in O(V+E) time, allows negative edge weights, and yields longest paths when the weights are negated.

Also called: dag-shortest-paths, shortest-path-in-dag, shortest-path-dag, topological-shortest-path, dag-paths, counting-shortest-paths

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__DagPaths.h](other/potatoesandfrenchfries__DagPaths.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: DAGs only; path counts modulo 10^9+7; returns an empty result if a cycle is detected |  | [content/appendix/DagPaths.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/DagPaths.h) |
