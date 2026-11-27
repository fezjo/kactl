# bk-tree

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A Burkhard-Keller tree indexes points in a metric space by partitioning on distance to a pivot, supporting insertion in expected O(log n) and enumeration of all points within query radius d. Use it for radius/nearest-neighbor queries under a distance function (here specialized to 2D integer points with Chebyshev L∞ distance).

Also called: Burkhard-Keller tree, bk tree, metric tree, metric space tree, fuzzy search tree, spell checking tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__bk_tree.cc](other/spaghetti-source__bk_tree.cc) | spaghetti-source/algorithm | specialized: points fixed to 2D integer pairs with Chebyshev (L∞) distance; radius-enumeration (traverse) only, no deletion or rebalancing |  | [geometry/bk_tree.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/geometry/bk_tree.cc) |
