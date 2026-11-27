# find-nontransitive-triple

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds three vertices (a, b, c) in an undirected graph such that edges ab and bc exist but edge ac does not (an induced path on three vertices), or reports that no such triple exists. Use it to detect non-transitive triples / induced P3s in O(N+M) time with a BFS-style scan of connected components.

Also called: nontransitive-triple, non-transitive triple, induced P3, induced path on three vertices, P3 detection, wedge detection

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__find_nontransitive_triple.hpp](maspypy__find_nontransitive_triple.hpp) | maspypy/library | general |  | [graph/find_nontransitive_triple.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/find_nontransitive_triple.hpp) |
