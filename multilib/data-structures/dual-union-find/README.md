# dual-union-find

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A union-find variant parameterized by a monoid that supports merging components, applying a monoid element to an entire component, and reading the value accumulated at a single element. Each node stores a monoid value pushed down along parent pointers during find, giving amortized near-constant (O(log N) worst-case) time per operation; use it when updates target whole components but queries target individual vertices.

Also called: union-find-with-monoid, monoid-union-find, lazy-union-find, component-apply-union-find, weighted-union-find, potential-union-find

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dual_unionfind.hpp](maspypy__dual_unionfind.hpp) | maspypy/library | general |  | [ds/unionfind/dual_unionfind.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/unionfind/dual_unionfind.hpp) |
| [other/spaghetti-source__union_find.cc](other/spaghetti-source__union_find.cc) | spaghetti-source/algorithm | multi | tested: ok; speed: 1.00x kactl time (dsu_0); simplicity vs kactl (two model judgements): same/same; multi-purpose file, main folder: disjoint-set-union | [data_structure/union_find.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/union_find.cc) |
