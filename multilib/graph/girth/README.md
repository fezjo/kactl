# girth

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the girth, the length of the shortest cycle, of an undirected unweighted graph. It runs BFS from every vertex and uses distance/parent tracking over non-tree edges to find the minimum cycle, in O(V(V+E)) time; use it for shortest-cycle queries or to check whether a graph is a forest.

Also called: shortest cycle, minimum cycle, shortest cycle length, minimum cycle length, find shortest cycle, graph girth

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__girth.cpp](beet-aizu__girth.cpp) | beet-aizu/library | specialized: undirected unweighted graphs only; returns the shortest cycle length or -1 if acyclic |  | [graph/girth.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/girth.cpp) |
| [other/potatoesandfrenchfries__Girth.h](other/potatoesandfrenchfries__Girth.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/Girth.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Girth.h) |
