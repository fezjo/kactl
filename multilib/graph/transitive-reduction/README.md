# transitive-reduction

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the transitive reduction of a directed acyclic graph: the smallest edge set that preserves the original reachability, found by deleting every edge whose endpoints are connected by a longer path. Use it to build a minimal equivalent graph or the Hasse diagram of a partial order; typical complexity is O(nm) on an adjacency list or O(n^3/w) with a bitset reachability matrix.

Also called: transitive reduction DAG, minimal equivalent graph, minimum equivalent digraph, Hasse diagram, remove redundant edges

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__transitive_reduction.hpp](maspypy__transitive_reduction.hpp) | maspypy/library | general |  | [graph/bitset/transitive_reduction.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/bitset/transitive_reduction.hpp) |
| [other/spaghetti-source__transitive_reduction_dag.cc](other/spaghetti-source__transitive_reduction_dag.cc) | spaghetti-source/algorithm | specialized: directed acyclic graphs (DAGs) only |  | [graph/transitive_reduction_dag.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/transitive_reduction_dag.cc) |
