# offline-dynamic-bridges

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Maintains an undirected graph under edge insertions and deletions that are known in advance and reports the number of bridges after each query. It uses divide-and-conquer over the query timeline, running a bridge-finding / biconnected-component pass on each subproblem, for O(N + Q log Q) total time. Use it when all updates are offline and you need bridge counts at many points in time rather than an online structure.

Also called: dynamic bridges, offline bridges, dynamic bridge counting, offline bridge-finding, bridge count over time, 2-edge-connected components offline

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__dynamic_bridges.cpp](other/dacin21__dynamic_bridges.cpp) | dacin21/dacin21_codebook | specialized: offline edge updates only; reports the bridge count rather than the list of bridges |  | [dfs_stuff/dynamic_bridges.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dfs_stuff/dynamic_bridges.cpp) |
