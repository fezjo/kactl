# unlabeled-tree-enumeration

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Enumerates all non-isomorphic unlabeled unrooted trees on n vertices (n ≤ 32), emitting each as an edge list via an early-terminable callback; a specialized variant lists only asymmetric trees with trivial automorphism group (OEIS A000220). Rooted subtrees are encoded as 32-bit bracket sequences and two halves are joined around a centroid, so runtime is output-sensitive — roughly proportional to the number of trees produced (about 8·10^5 trees at n=20).

Also called: tree enumeration, generate unlabeled trees, non-isomorphic trees, unrooted tree generation, free trees, rooted tree enumeration

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__asymmetric_unlabeled_tree.hpp](maspypy__asymmetric_unlabeled_tree.hpp) | maspypy/library | specialized: asymmetric trees only (trivial automorphism group), at most 32 vertices |  | [enumerate/asymmetric_unlabeled_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/asymmetric_unlabeled_tree.hpp) |
| [maspypy__unlabeled_tree.hpp](maspypy__unlabeled_tree.hpp) | maspypy/library | general |  | [enumerate/unlabeled_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/enumerate/unlabeled_tree.hpp) |
