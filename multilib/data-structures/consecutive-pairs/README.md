# consecutive-pairs

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A dynamic ordered set that also maintains the multiset of differences between every pair of consecutive elements. Insert, erase and toggle update only the affected neighboring gaps in O(log n) each; use it when you need the multiset of adjacent gaps under point insertions/deletions.

Also called: consecutive differences, adjacent differences multiset, dynamic gaps, set with gaps, difference multiset, adjacent gaps set

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__ConsecutivePairs.h](other/bqi343__ConsecutivePairs.h) | bqi343/cp-notebook | specialized: maintains a sorted set plus a multiset of all consecutive differences (stored as ints), O(log N) insert/erase/toggle |  | [Implementations/content/data-structures/1D Range Queries (9.2)/ConsecutivePairs.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/data-structures/1D%20Range%20Queries%20(9.2)/ConsecutivePairs.h) |
