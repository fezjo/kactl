# priority-sum

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure that maintains the sum of the k smallest (or, via negation/alias, k largest) elements of a dynamically changing multiset, typically implemented as two heaps partitioned at rank k with running sums. It supports insertion, deletion, and adjusting k (grow/shrink or slide) in O(log n) per operation, and can also return the k-th element.

Also called: sum-k-smallest, sum-k-largest, k-smallest-sum, two-heaps, maximum-sum, top-k-sum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__prioritysum.cpp](beet-aizu__prioritysum.cpp) | beet-aizu/library | general |  | [datastructure/prioritysum.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/datastructure/prioritysum.cpp) |
| [ei1333__priority-sum-structure.hpp](ei1333__priority-sum-structure.hpp) | ei1333/library | general |  | [structure/others/priority-sum-structure.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/structure/others/priority-sum-structure.hpp) |
