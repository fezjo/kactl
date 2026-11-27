# minimum-vertex-cover

graph · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Finds the smallest set of vertices that touches every edge of a bipartite graph, using König's theorem: the minimum cover has the same size as a maximum matching. Derive the cover from a maximum matching in O(V·E) with Kuhn's algorithm or O(E·√V) with Hopcroft–Karp.

Also called: bipartite minimum vertex cover, bipartite vertex cover, König's theorem, Konig theorem, min vertex cover, MVC, vertex-cover, mvc

| file | source | scope | notes | original |
|---|---|---|---|---|
| [Konig.h](Konig.h) | kth/kactl | multi | also: maximum-bipartite-matching, minimum-edge-cover, maximum-independent-set, minimum-vertex-cover, bipartite-coloring | [content/graph/Konig.h](../../../content/graph/Konig.h) |
| [MinimumVertexCover.h](MinimumVertexCover.h) | kth/kactl | specialized: bipartite graphs only |  | [content/graph/MinimumVertexCover.h](../../../content/graph/MinimumVertexCover.h) |
| [other/ahsoltan__MinimumVertexCover.h](other/ahsoltan__MinimumVertexCover.h) | ahsoltan/kactl2 (small change to the kactl file) | specialized: bipartite graphs only |  | [content/graph/MinimumVertexCover.h](https://github.com/ahsoltan/kactl2/blob/e6e4b9b03b85899eefc2bbaecb91e83e7856d268/content/graph/MinimumVertexCover.h) |
| [other/brunomaletta__cover.cpp](other/brunomaletta__cover.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/cover.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/cover.cpp) |
| [other/hockyy__MinimumVertexCover.h](other/hockyy__MinimumVertexCover.h) | hockyy/kactl (modified kactl file) | specialized: bipartite graphs only |  | [content/graph/MinimumVertexCover.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/MinimumVertexCover.h) |
