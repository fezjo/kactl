# static-range-frequency

data-structures · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A static data structure that compresses an array's values and stores, for each distinct value, a sorted list of the positions where it occurs. It answers the number of occurrences of a value x in a half-open range [l, r) by binary searching that value's position list; preprocessing is O(n log n) and each query is O(log m + log k) (O(log n) worst case), where m is the number of distinct values and k is the size of that value's list.

Also called: range-frequency-query, frequency-query, occurrence-list, count-occurrences-in-range, positions-per-value, static-frequency-query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__static-range-frequency.hpp](ei1333__static-range-frequency.hpp) | ei1333/library | general |  | [other/static-range-frequency.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/static-range-frequency.hpp) |
| [maspypy__static_range_frequency.hpp](maspypy__static_range_frequency.hpp) | maspypy/library | specialized: static array (no updates); counts occurrences of one queried u64 value per query; values compressed via To_Small_Key |  | [ds/static_range_frequency.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/static_range_frequency.hpp) |
