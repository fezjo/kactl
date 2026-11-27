# inclusion-tree

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Builds the inclusion (containment) tree of a laminar family of half-open intervals [L,R), adding a super-root (-1, N+1) and returning the parent-child adjacency list. Use it when intervals only nest or are disjoint (no partial overlap); the sort makes it O(M log M).

Also called: containment tree, laminar family tree, nested intervals tree, interval containment tree, interval forest

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__inclusion-tree.hpp](NyaanNyaan__inclusion-tree.hpp) | NyaanNyaan/library | general |  | [tree/inclusion-tree.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/tree/inclusion-tree.hpp) |
