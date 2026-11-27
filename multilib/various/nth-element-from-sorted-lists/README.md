# nth-element-from-sorted-lists

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Finds the k-th smallest element in the union of N separately sorted lists (or the k-th largest when MINIMIZE=false), given each list's length and a per-element accessor, and returns the per-list take counts. Uses a doubling/binary-search-style selection with a heap, running in O(N(log N + log K)) time.

Also called: kth smallest in sorted lists, kth smallest in sorted arrays, kth element from merged sorted arrays, nth element from sorted lists, kth smallest union of sorted lists, kth order statistic sorted arrays

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__nth_element_from_sorted_lists.hpp](maspypy__nth_element_from_sorted_lists.hpp) | maspypy/library | general |  | [convex/nth_element_from_sorted_lists.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/nth_element_from_sorted_lists.hpp) |
