# minimum-path-cover

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes a minimum vertex-disjoint path cover of a DAG — the fewest directed paths that cover every vertex exactly once — by reducing to maximum bipartite matching on the vertex-split graph (min cover = n - max matching). Use it to decompose a DAG into the fewest chains for scheduling or path-partition problems; it runs in O(VE) with DFS augmenting paths (or via max flow), and adding transitive-closure edges gives a minimum chain decomposition.

Also called: min-path-cover, path-cover, dag-path-cover, minimum-vertex-disjoint-path-cover, minimum-path-partition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dag_path_cover.hpp](maspypy__dag_path_cover.hpp) | maspypy/library | specialized: DAGs only (edges require e.frm < e.to); returns a coloring whose color classes are paths |  | [graph/dag_path_cover.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/dag_path_cover.hpp) |
| [other/potatoesandfrenchfries__PathCover.h](other/potatoesandfrenchfries__PathCover.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/PathCover.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/PathCover.h) |
| [other/sharaelong__hopcroftKarp.h](other/sharaelong__hopcroftKarp.h) | sharaelong/kactl (rewrite of the kactl file) | multi | multi-purpose file, main folder: hopcroft-karp | [content/graph/hopcroftKarp.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/graph/hopcroftKarp.h) |
