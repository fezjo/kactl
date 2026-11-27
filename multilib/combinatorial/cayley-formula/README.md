# cayley-formula

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Cayley's formula states that the number of labeled trees on n vertices is n^(n-2). Use it to count labeled trees (equivalently spanning trees of a complete graph) in O(1) per n after O(nmax) preprocessing; the closed-form root-degree variant counts trees where a specified root has a given degree, also in O(1).

Also called: labeled tree count, number of spanning trees, n^(n-2), Prufer sequence count, tree enumeration, Cayley count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_labeled_tree.hpp](maspypy__count_labeled_tree.hpp) | maspypy/library | specialized: only the count of unrooted labeled trees on n vertices (Cayley's formula n^(n-2)) |  | [graph/count/count_labeled_tree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_labeled_tree.hpp) |
| [maspypy__count_tree_by_root_degree.hpp](maspypy__count_tree_by_root_degree.hpp) | maspypy/library | specialized: labeled trees only, counted by vertex count and root degree |  | [graph/count/count_tree_by_root_degree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_tree_by_root_degree.hpp) |
