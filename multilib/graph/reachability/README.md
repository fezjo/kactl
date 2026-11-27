# reachability

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Answers offline directed-graph reachability queries (whether v is reachable from u) by condensing strongly connected components and running a bitset DP in topological order. Runs in O((N+M)Q/64) time, batching 64 queries per machine word; a variant also counts reachable vertices with wider words.

Also called: transitive closure, bitset reachability, offline reachability, reachability query, path existence, can reach

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__reachability.hpp](maspypy__reachability.hpp) | maspypy/library | specialized: offline batched queries on a directed graph, 64 per bitset word, on the SCC-condensed DAG |  | [graph/reachability.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/reachability.hpp) |
