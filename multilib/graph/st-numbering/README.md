# st-numbering

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes an st-numbering (bipolar orientation) of an undirected graph: a vertex order with s first, t last, and every other vertex having a neighbor both before and after it. Exists iff the graph is biconnected with s,t on the same biconnected component; used as a step in planarity testing and bipolar orientation construction. Runs in O(n + m) via a lowlink DFS plus linked-list insertion.

Also called: bipolar orientation, st orientation, bipolar numbering, st-ordering, bipolar ordering

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__st_numbering.hpp](maspypy__st_numbering.hpp) | maspypy/library | specialized: undirected graphs only, requires s != t; returns empty if no bipolar orientation exists |  | [graph/st_numbering.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/st_numbering.hpp) |
| [other/ShahjalalShohag__ST_Numbering.cpp](other/ShahjalalShohag__ST_Numbering.cpp) | ShahjalalShohag/code-library | specialized: undirected graphs, one-based vertices, fixed maximum N=3e5+9; graph must be biconnected after adding edge (s,t) |  | [Graph Theory/ST Numbering.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/ST%20Numbering.cpp) |
| [other/bqi343__BipolarOrientation.h](other/bqi343__BipolarOrientation.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/DFS/BipolarOrientation.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/DFS/BipolarOrientation.h) |
