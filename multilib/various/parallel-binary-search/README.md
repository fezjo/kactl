# parallel-binary-search

various · 2 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Parallel binary search is an offline technique for answering many independent monotone threshold queries at once: each round groups queries whose answer brackets the current midpoint and re-evaluates them together against a shared time-dependent structure. Use it instead of Q separate binary searches when queries share a common sequence of updates; it takes roughly O((updates + queries) log T) rather than O(Q · updates).

Also called: PBS, batch binary search, offline binary search, divide and conquer on answer, simultaneous binary search

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__parallelbinarysearch.cpp](beet-aizu__parallelbinarysearch.cpp) | beet-aizu/library | general |  | [algorithm/parallelbinarysearch.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/algorithm/parallelbinarysearch.cpp) |
| [maspypy__parallel_binary_search.hpp](maspypy__parallel_binary_search.hpp) | maspypy/library | general |  | [ds/offline_query/parallel_binary_search.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/offline_query/parallel_binary_search.hpp) |
| [other/ShahjalalShohag__Parallel_Binary_Search.cpp](other/ShahjalalShohag__Parallel_Binary_Search.cpp) | ShahjalalShohag/code-library | specialized: hard-wired to the METEORS problem: earliest time per item when accumulated amounts over a circular index range reach a threshold, searched over [1,q] with a Fenwick tree |  | [Miscellaneous/Parallel Binary Search.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Parallel%20Binary%20Search.cpp) |
| [other/spaghetti-source__parallel_binary_search.cc](other/spaghetti-source__parallel_binary_search.cc) | spaghetti-source/algorithm | multi | also: fenwick-tree | [data_structure/parallel_binary_search.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/data_structure/parallel_binary_search.cc) |
