# graph-isomorphism

graph · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Tests whether two undirected graphs are isomorphic by backtracking over a BFS vertex order, returning a vertex mapping or an empty vector when none exists. It prunes candidate assignments with degree and adjacency consistency checks; worst-case exponential time, but practical for small-degree (e.g. random 4-regular) graphs up to about 50 nodes.

Also called: isomorphism test, graph_iso, isomorphic graphs, graph matching, graph equivalence test, check graph isomorphism, vf2, vf2-isomorphism

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__graph_isomorphism.cpp](other/dacin21__graph_isomorphism.cpp) | dacin21/dacin21_codebook | specialized: connected undirected graphs only; exponential backtracking, practical only for small-degree graphs |  | [dfs_stuff/graph_isomorphism.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dfs_stuff/graph_isomorphism.cpp) |
| [other/spaghetti-source__isomorphism.cc](other/spaghetti-source__isomorphism.cc) | spaghetti-source/algorithm | specialized: directed graphs; full graph isomorphism only, not subgraph isomorphism |  | [graph/isomorphism.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/isomorphism.cc) |
