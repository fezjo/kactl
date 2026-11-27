# dynamic-reachability

graph · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Maintains reachability in a directed acyclic graph under edge insertions, answering is_reachable(s,t) queries and rejecting edges that would create a cycle. Uses Italiano's algorithm with meldable per-vertex reachability trees, giving amortized O(n) time per update and O(1) or O(log n) queries.

Also called: DAG reachability, incremental reachability, Italiano's algorithm, dynamic transitive closure, reachability queries, transitive closure maintenance

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__DAG_Reachability_Dynamic.cpp](other/ShahjalalShohag__DAG_Reachability_Dynamic.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/DAG Reachability Dynamic.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/DAG%20Reachability%20Dynamic.cpp) |
| [other/spaghetti-source__dynamic_reachability_dag.cc](other/spaghetti-source__dynamic_reachability_dag.cc) | spaghetti-source/algorithm | specialized: DAGs only; edge insertions only (no deletions); reachability queries only |  | [graph/dynamic_reachability_dag.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/dynamic_reachability_dag.cc) |
