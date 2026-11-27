# range-union-find-tree

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A union-find variant that keeps O(log n) DSU instances, one per power-of-two scale, so a range_unite(l1, l2, len) merges the corresponding pairs of indices in O(1). Call update() to propagate the lazy merges down through every scale into one final DSU in O(n log n) time; use it for offline batches of range-union operations that are later queried.

Also called: range-union-find, range-dsu, segment-tree-union-find, range-disjoint-set-union, range-unite-union-find, range-uf-tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/kmyk__range-union-find-tree.inc.cpp](other/kmyk__range-union-find-tree.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/range-union-find-tree.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/range-union-find-tree.inc.cpp) |
