# prefix-max-segment-tree

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A segment tree that answers the monoid product over the 'visible' elements of a range [l, r) — those that are left-to-right record (prefix) maxima by key — using a dfs helper over per-node max/prod/rprod values. Use it for range queries over prefix-maxima/skyline elements with point updates; each query and update takes O(log^2 n).

Also called: prefix max segtree, prefix-maximum segment tree, visible segment tree, record maximum segment tree, skyline segment tree, prefix max range product query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__prefix_max_segtree.hpp](maspypy__prefix_max_segtree.hpp) | maspypy/library | specialized: answers monoid product of elements whose key is a prefix maximum ('visible'); O(log^2 n) queries; point updates only |  | [ds/segtree/prefix_max_segtree.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/segtree/prefix_max_segtree.hpp) |
