# unicyclic-graph-decomposition

graph · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Decomposes a connected unicyclic graph (n vertices, exactly one cycle) into its unique cycle and the rooted trees attached to each cycle vertex, providing index mappings between the original graph and the local cycle/tree structures, often with heavy-light decomposition on each tree. Use it to answer path or subtree queries/updates on such graphs; preprocessing is O(n) (O(n log n) when building heavy-light structures).

Also called: namori, namori decomposition, unicyclic graph, unicyclic decomposition, cycle-tree decomposition, cycle decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__namori.hpp](NyaanNyaan__namori.hpp) | NyaanNyaan/library | specialized: connected unicyclic graphs only (namori: n vertices, n edges, exactly one cycle); weighted edges; requires HLD + union-find |  | [graph/namori.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/namori.hpp) |
| [ei1333__namori-graph.hpp](ei1333__namori-graph.hpp) | ei1333/library | specialized: connected unicyclic (Namori) graphs |  | [graph/others/namori-graph.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/namori-graph.hpp) |
