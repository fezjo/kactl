# restore-euler-tour

graph · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Given a length-(2n-1) vertex sequence of a tree's Euler tour where some entries are -1 (unknown), reconstructs a tour/tree consistent with the known entries, or reports impossibility. It greedily fills the smallest unresolved gaps with a priority queue and a decremental set in O(n log n) time.

Also called: euler-tour-reconstruction, reconstruct-euler-tour, recover-euler-tour, restore-tree-euler-tour, tree-from-euler-tour

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__restore_euler_tour.hpp](maspypy__restore_euler_tour.hpp) | maspypy/library | general |  | [graph/restore_euler_tour.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/restore_euler_tour.hpp) |
