# dynamic-submask-count

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A dynamic multiset over a small bitmask universe (e.g. 16 bits) supporting add, delete, and count queries that ask how many stored values are submasks of a given mask (x & s = x). It uses a popcount-based split into small and large masks (sqrt-style decomposition) so each operation runs in O(8*2^8) time.

Also called: submask counting, dynamic submask queries, count submasks, submask count multiset, dynamic subset count, submask frequency query

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Dynamic_Submask_Count.cpp](other/ShahjalalShohag__Dynamic_Submask_Count.cpp) | ShahjalalShohag/code-library | specialized: 16-bit universe; multiset over integers with only add, del and submask-count queries |  | [Dynamic Programming Optimizations/Dynamic Submask Count.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Dynamic%20Submask%20Count.cpp) |
