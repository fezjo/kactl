# erdos-gallai

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Tests whether a degree sequence is graphical (realizable by a simple graph) using the Erdős–Gallai theorem. Runs in O(n) to O(n log n) depending on implementation, with some versions also building a realizing graph via a Havel–Hakimi-style greedy procedure in O(n+m).

Also called: graphic sequence, graphical degree sequence, degree sequence, is graphic, Erdos Gallai theorem, Havel-Hakimi

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__degree_sequence.hpp](maspypy__degree_sequence.hpp) | maspypy/library | multi | also: havel-hakimi, tree-from-degree-sequence | [graph/degree_sequence.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/degree_sequence.hpp) |
| [other/hockyy__ErdosGallai.h](other/hockyy__ErdosGallai.h) | hockyy/kactl (adds an algorithm kactl lacks) | general |  | [content/various/ErdosGallai.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/various/ErdosGallai.h) |
| [other/spaghetti-source__is_graphic.cc](other/spaghetti-source__is_graphic.cc) | spaghetti-source/algorithm | general |  | [graph/is_graphic.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/is_graphic.cc) |
