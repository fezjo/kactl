# offline-dag-reachability

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Answers offline reachability queries on a directed acyclic graph (given (u, v) pairs) by batching up to 64 queries per pass and propagating 64-bit bitsets along a topological order. Runs in O((V+E)·ceil(Q/64)) time with O(V) space per batch.

Also called: dag-reachability, offline-reachability, reachability-query, transitive-closure-query, dag-path-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__offline-dag-reachability.hpp](ei1333__offline-dag-reachability.hpp) | ei1333/library | general |  | [graph/others/offline-dag-reachability.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/offline-dag-reachability.hpp) |
