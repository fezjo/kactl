# order-statistic-tree

data-structures · 1 at the top level (kactl / tier 1) · 4 in `other/` (tier 2)

A dynamic ordered set or multiset that adds rank (number of keys below x) and select (k-th smallest) queries to ordinary insert/erase, in O(log n) per operation. Use it for dynamic order statistics such as medians, quantiles or counting values below a threshold; the implementations here are GNU PBDS tree wrappers, with one sparse segment-tree multiset that also maintains counts and sums.

Also called: ordered set, order statistics tree, PBDS tree, ranked tree, rank-select tree, tree with order_of_key and find_by_order

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__my_multiset.hpp](maspypy__my_multiset.hpp) | maspypy/library | specialized: long long keys and counts, i128 sums, (count, sum) monoid only; supports kth order statistics and range sums |  | [ds/my_multiset.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/my_multiset.hpp) |
| [other/ShahjalalShohag__Ordered_Set.cpp](other/ShahjalalShohag__Ordered_Set.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/Ordered Set.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Ordered%20Set.cpp) |
| [other/bqi343__OrderStatisticTree.h](other/bqi343__OrderStatisticTree.h) | bqi343/cp-notebook | general |  | [Implementations/content/data-structures/STL (5)/OrderStatisticTree.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/STL%20(5)/OrderStatisticTree.h) |
| [other/indy256__ordered_set.cpp](other/indy256__ordered_set.cpp) | indy256/codelibrary | multi | also: 2d-fenwick-tree | [cpp/structures/ordered_set.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/structures/ordered_set.cpp) |
| [other/sharaelong__PBDS.h](other/sharaelong__PBDS.h) | sharaelong/kactl (adds an algorithm kactl lacks) | general |  | [content/data-structures/PBDS.h](https://github.com/sharaelong/kactl/blob/c1070b8644b4f6bdd0dc40b947b08de87c7c6064/content/data-structures/PBDS.h) |
