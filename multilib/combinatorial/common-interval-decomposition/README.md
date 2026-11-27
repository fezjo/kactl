# common-interval-decomposition

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Builds the decomposition tree (permutation/strong-interval tree) of a sequence or permutation: a rooted tree whose nodes are leaf, increasing, decreasing, or prime and whose children split a contiguous segment into maximal common intervals. Use it to reason about 'good' contiguous segments whose values form a consecutive set, e.g. counting them or finding the minimal segment covering a query range; construction runs in O(n log n) with monotonic stacks plus a lazy segment tree (O(n) variants exist).

Also called: permutation tree, strong interval tree, substitution decomposition, modular decomposition, xihe tree, cut join tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__common_interval_decomposition.hpp](maspypy__common_interval_decomposition.hpp) | maspypy/library | specialized: integer sequences only; builds a static decomposition tree with no query API |  | [seq/common_interval_decomposition.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/common_interval_decomposition.hpp) |
