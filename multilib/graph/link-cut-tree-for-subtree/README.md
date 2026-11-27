# link-cut-tree-for-subtree

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A link-cut tree augmented with a rake/virtual-child mechanism so it tracks both path aggregates and rooted-subtree DP aggregates while the forest changes under link and cut. Use it for dynamic forests where queries involve whole subtrees rather than only paths; every operation runs in amortized O(log n) time.

Also called: link-cut tree with subtree DP, subtree link-cut tree, LCT for subtree queries, dynamic tree with subtree aggregation, link-cut tree with rake, LCT subtree DP

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__link-cut-tree-for-subtree.hpp](ei1333__link-cut-tree-for-subtree.hpp) | ei1333/library | general |  | [structure/dynamic-tree/link-cut-tree-for-subtree.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/dynamic-tree/link-cut-tree-for-subtree.hpp) |
