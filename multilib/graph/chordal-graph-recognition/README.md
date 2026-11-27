# chordal-graph-recognition

graph · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Recognizes chordal graphs by computing a perfect elimination ordering via maximum cardinality (or maximum adjacency) search and verifying that each vertex's later-neighbor set forms a clique. Use it to test chordality and obtain an elimination ordering (which also enables maximum clique, greedy coloring, or a witnessing induced cycle) in O(n+m) time.

Also called: chordal-graph, perfect-elimination-ordering, maximum-cardinality-search, maximum-adjacency-search, chordality-test, PEO

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ChordalGraph.h](ChordalGraph.h) | kth/kactl | general |  | [content/graph/ChordalGraph.h](../../../content/graph/ChordalGraph.h) |
| [other/ShahjalalShohag__Chordal_Graph.cpp](other/ShahjalalShohag__Chordal_Graph.cpp) | ShahjalalShohag/code-library | multi | also: perfect-elimination-ordering, maximum-cardinality-search, maximum-clique, greedy-vertex-coloring | [Graph Theory/Chordal Graph.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Chordal%20Graph.cpp) |
| [other/bqi343__ChordalGraphRecognition.h](other/bqi343__ChordalGraphRecognition.h) | bqi343/cp-notebook | general |  | [Implementations/content/graphs (12)/Advanced/ChordalGraphRecognition.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/graphs%20(12)/Advanced/ChordalGraphRecognition.h) |
| [other/spaghetti-source__is_chordal.cc](other/spaghetti-source__is_chordal.cc) | spaghetti-source/algorithm | multi | also: maximum-clique-in-chordal-graph | [graph/is_chordal.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/is_chordal.cc) |
