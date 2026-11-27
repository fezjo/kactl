# interval-set

data-structures · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

A data structure that keeps a set of disjoint intervals in an ordered map keyed by one endpoint, supporting membership, point lookup, successor queries, and range insert/erase. Each operation is O(log n) plus the number of intervals touched; use it to track covered or free ranges in scheduling, range-assignment, or union-of-intervals tasks.

Also called: disjoint-interval-set, intervals, range-set, ordered-set, merge-intervals, interval-union

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__segment-set.hpp](NyaanNyaan__segment-set.hpp) | NyaanNyaan/library | specialized: templated key type T but hard-wired to half-open intervals [l, r) |  | [data-structure/segment-set.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/data-structure/segment-set.hpp) |
| [other/kmyk__interval_set.hpp](other/kmyk__interval_set.hpp) | kmyk/competitive-programming-library | specialized: int64_t endpoints, half-open intervals [l, r) only |  | [utils/interval_set.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/interval_set.hpp) |
| [other/ngthanhtrung23__RangeSet.h](other/ngthanhtrung23__RangeSet.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DataStructure/RangeSet.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DataStructure/RangeSet.h) |
