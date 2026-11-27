# persistent-fenwick-tree

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A partially persistent Fenwick (binary indexed) tree that answers prefix and range sum queries at any past version by appending a (time, value) record to each affected node. Use when historical prefix sums are needed and updates arrive in non-decreasing time order; queries take O(log^2 n) and updates O(log n).

Also called: persistent BIT, persistent binary indexed tree, versioned fenwick tree, partial persistence fenwick, historical prefix sums, persistent prefix sum tree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ngthanhtrung23__PartiallyPersistentFenwick.h](other/ngthanhtrung23__PartiallyPersistentFenwick.h) | ngthanhtrung23/ACM_Notebook_new | specialized: partially persistent, sum only, updates must arrive in non-decreasing time order |  | [DataStructure/Fenwick/PartiallyPersistentFenwick.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/Fenwick/PartiallyPersistentFenwick.h) |
