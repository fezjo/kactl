# bidirectional-bfs

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Bidirectional BFS finds the shortest path between two nodes in an unweighted graph by running BFS simultaneously from both endpoints and always expanding the smaller frontier until the searches meet. Use it to speed up shortest-path queries on large graphs, visiting roughly O(b^(d/2)) nodes instead of O(b^d), where b is the branching factor and d is the path length.

Also called: bidirectional search, meet-in-the-middle BFS, two-ended BFS, double-ended BFS, bidirectional shortest path, bidirectional graph search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__BidirectionalBFS.h](other/potatoesandfrenchfries__BidirectionalBFS.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/BidirectionalBFS.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BidirectionalBFS.h) |
