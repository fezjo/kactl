# tarjan-offline-lca

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Answers a batch of least-common-ancestor queries on a tree offline using Tarjan's DFS combined with union-find (DSU), attaching queries to endpoints and reading answers after the traversal. Runs in near-linear O((n+q) α(n)) time and is used when all queries are known in advance.

Also called: offline lca, tarjan lca, least common ancestor, DSU lca, tarjan's offline lca

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__offline-lca.hpp](ei1333__offline-lca.hpp) | ei1333/library | general |  | [graph/tree/offline-lca.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/tree/offline-lca.hpp) |
| [other/spaghetti-source__cartesian_tree.cc](other/spaghetti-source__cartesian_tree.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: cartesian-tree | [data_structure/cartesian_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/cartesian_tree.cc) |
| [other/spaghetti-source__least_common_ancestor_tarjan.cc](other/spaghetti-source__least_common_ancestor_tarjan.cc) | spaghetti-source/algorithm | specialized: offline queries only; rooted tree with directed parent-to-child edges |  | [graph/least_common_ancestor_tarjan.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/least_common_ancestor_tarjan.cc) |
