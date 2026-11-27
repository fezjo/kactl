# cograph-recognition

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Decides whether a graph is a cograph (a P4-free graph) by recursively decomposing into connected components of the graph and its complement, rejecting when both are connected. Runs in O(n^3) time; use it to recognize graphs constructible by disjoint union and complementation.

Also called: cograph, P4-free graph, complement-reducible graph, cograph recognition, cotree, cograph testing

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__is_cograph.cc](other/spaghetti-source__is_cograph.cc) | spaghetti-source/algorithm | general |  | [graph/is_cograph.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/is_cograph.cc) |
