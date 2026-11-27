# dsatur

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A DSatur-style greedy graph-coloring heuristic: it repeatedly picks the uncolored vertex with the highest saturation degree (most distinct colors among its already-colored neighbors) and assigns it the smallest available color, in about O((n+m) log n) time using a priority queue. Use it to quickly obtain a proper coloring and an upper bound on the chromatic number when an exact minimum is too expensive; the coloring is not guaranteed optimal.

Also called: greedy graph coloring, saturation degree coloring, graph coloring heuristic, degree of saturation ordering, graph coloring

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__GraphColoringGreedy.java](other/indy256__GraphColoringGreedy.java) | indy256/codelibrary | general |  | [java/graphs/GraphColoringGreedy.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/graphs/GraphColoringGreedy.java) |
