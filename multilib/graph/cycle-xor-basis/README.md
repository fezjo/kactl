# cycle-xor-basis

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Builds a XOR (linear) basis of the fundamental cycles of an undirected weighted graph, using a DSU spanning forest and inserting each non-tree edge's cycle value. Use it for maximum subset-XOR / maximum path-XOR queries on graphs: O((n+m)·64) preprocessing and O(64) per basis operation.

Also called: xor-basis, linear-basis, cycle-basis, xor-cycle-basis, graph-xor-basis, maximum-xor-path

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__CycleBasis.h](other/SathvikKuthuru__CycleBasis.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | specialized: xor basis over cycle values of an undirected weighted graph; 64-bit weights; maximum-xor-of-cycles example |  | [content/graph/CycleBasis.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/graph/CycleBasis.h) |
