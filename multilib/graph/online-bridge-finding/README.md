# online-bridge-finding

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

An incremental data structure that maintains the bridges (equivalently, 2-edge-connected / bridge-connected components) of an undirected graph under online edge insertions, with no deletions. It uses union-find plus LCA-based path compression on the bridge tree, giving amortized near-linear time (roughly O(log n) per insertion).

Also called: dynamic bridges, online bridges, incremental bridge finding, bridge-connected components online, 2-edge-connected components online, bridge tree online

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__incremental-bridge-connectivity.hpp](ei1333__incremental-bridge-connectivity.hpp) | ei1333/library | general |  | [graph/connected-components/incremental-bridge-connectivity.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/connected-components/incremental-bridge-connectivity.hpp) |
| [other/ShahjalalShohag__Online_Articulation_Bridges.cpp](other/ShahjalalShohag__Online_Articulation_Bridges.cpp) | ShahjalalShohag/code-library | specialized: edge insertions only (no deletions); maintains only the bridge count |  | [Graph Theory/Online Articulation Bridges.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Online%20Articulation%20Bridges.cpp) |
