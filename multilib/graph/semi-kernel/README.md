# semi-kernel

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Greedily finds a semi-kernel (an independent dominating set, i.e. a maximal independent set) of a directed graph given in topological order, as needed for Codeforces 1019C. Runs in a single scan in O(n + m) time.

Also called: independent dominating set, Sergey's problem, CF 1019C, maximal independent set, semi kernel, kernel

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__semikernel.cpp](beet-aizu__semikernel.cpp) | beet-aizu/library | specialized: DAG with vertices already in topological order (an edge u->v implies u<v) |  | [graph/semikernel.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/graph/semikernel.cpp) |
