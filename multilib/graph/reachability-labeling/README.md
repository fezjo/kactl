# reachability-labeling

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Preprocesses a DAG by assigning each vertex a set of intervals over DFS postorder ranks, propagated from descendants to a fixed point (interval/tree-cover labeling); u reaches v iff v's rank lies in one of u's intervals. Preprocessing is O(n·m) worst case with up to O(n²) label size, while queries take about O(log n) via binary search over the sorted intervals.

Also called: reachability-query, dag-reachability, interval-labeling, tree-cover-labeling, transitive-closure-labeling, reachability-index

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__reachability.cc](other/spaghetti-source__reachability.cc) | spaghetti-source/algorithm | specialized: directed acyclic graphs (DAGs) only |  | [graph/reachability.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/reachability.cc) |
