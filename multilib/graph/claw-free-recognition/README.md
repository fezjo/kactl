# claw-free-recognition

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Decides whether an undirected graph is claw-free, i.e. contains no induced K1,3 (a vertex whose neighborhood has three pairwise non-adjacent vertices forming a claw). Use it to test the claw-free property, checking each vertex's neighborhood for a non-adjacent triple in O(n d^3) time, where d is at most 2 sqrt(m).

Also called: claw-free graph, claw-free, K1,3-free, claw detection, recognize claw-free graph, claw-free graph recognition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__is_claw_free.cc](other/spaghetti-source__is_claw_free.cc) | spaghetti-source/algorithm | specialized: claw-free graph recognition only (absence of K1,3 claws) |  | [graph/is_claw_free.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/is_claw_free.cc) |
