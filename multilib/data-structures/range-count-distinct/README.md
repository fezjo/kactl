# range-count-distinct

data-structures · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of distinct values in a subarray [l,r] by scanning left to right and tracking each value's last occurrence in a persistent segment tree. Use for static/offline distinct-count range queries: O(n (log n + log σ)) preprocessing and O(log σ) per query.

Also called: distinct-range-query, range-distinct-query, distinct-numbers-in-range, count-distinct-in-subarray, number-of-distinct-values-in-range, offline-distinct-query, range distinct query, distinct count in range

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__static-range-count-distinct.hpp](ei1333__static-range-count-distinct.hpp) | ei1333/library | specialized: offline queries on a static array; distinct-count of subarrays only |  | [other/static-range-count-distinct.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/static-range-count-distinct.hpp) |
| [other/brunomaletta__distinct.cpp](other/brunomaletta__distinct.cpp) | brunomaletta/Biblioteca | specialized: static/offline; counts distinct values only, using last occurrences and an external persistent segment tree |  | [Codigo/Problemas/distinct.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/distinct.cpp) |
