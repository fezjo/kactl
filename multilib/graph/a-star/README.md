# a-star

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A* shortest-path search from s to t using a priority queue ordered by g + h with an admissible (ideally consistent) heuristic on nonnegative edge weights; nodes may be re-opened when the heuristic is inconsistent, and h = 0 reduces it to Dijkstra. Worst-case O(E log V) like Dijkstra, but a good heuristic usually expands far fewer nodes.

Also called: A*, A-star search, A* algorithm, heuristic shortest path, best-first search, Dijkstra with heuristic

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/potatoesandfrenchfries__AStar.h](other/potatoesandfrenchfries__AStar.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/appendix/AStar.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/AStar.h) |
