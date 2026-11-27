# labeled-tree-enumeration

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates every labeled tree on N vertices by iterating over all length-(N-2) Prüfer sequences and converting each to an edge list passed to a callback. Based on Cayley's formula, it visits all N^(N-2) trees at O(N) work per tree, i.e. about O(N^(N-1)) total.

Also called: prufer-sequence, prufer-code, cayley-formula, tree-enumeration, labeled-trees

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__labeled_tree.hpp](maspypy__labeled_tree.hpp) | maspypy/library | general |  | [enumerate/labeled_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/labeled_tree.hpp) |
