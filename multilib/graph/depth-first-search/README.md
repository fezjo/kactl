# depth-first-search

graph · 1 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

Depth-first search explores a graph by following each branch as deep as possible before backtracking, implemented recursively or with an explicit stack. Use it for reachability, connected components, preorder/tin-tout order, ancestry tests and cycle detection; an adjacency-list traversal runs in O(V + E) time, while a bit-packed dense-graph version runs in O(n^2/64) time and space.

Also called: dfs, depth-first traversal, graph traversal, iterative dfs, recursive dfs, backtracking search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__graph-utility.hpp](NyaanNyaan__graph-utility.hpp) | NyaanNyaan/library | multi | multi-purpose file, main folder: tree-diameter | [graph/graph-utility.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/graph-utility.hpp) |
| [other/ShahjalalShohag__DFS.cpp](other/ShahjalalShohag__DFS.cpp) | ShahjalalShohag/code-library | specialized: undirected graphs only; connected components; fixed N=1e5+9 | contest problem solution | [Graph Theory/DFS.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/DFS.cpp) |
| [other/ahsoltan__DenseDFS.h](other/ahsoltan__DenseDFS.h) | ahsoltan/kactl2 (adds an algorithm kactl lacks) | specialized: dense graphs only (n up to ~1000); bit-packed adjacency matrix and unvisited-vertex bitset; callback-based step interface |  | [content/graph/DenseDFS.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/graph/DenseDFS.h) |
| [other/indy256__DfsNoRecursion.java](other/indy256__DfsNoRecursion.java) | indy256/codelibrary | general |  | [java/graphs/dfs/DfsNoRecursion.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/dfs/DfsNoRecursion.java) |
| [other/potatoesandfrenchfries__Traversals.h](other/potatoesandfrenchfries__Traversals.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | also: breadth-first-search | [content/appendix/Traversals.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Traversals.h) |
