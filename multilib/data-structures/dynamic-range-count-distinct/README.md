# dynamic-range-count-distinct

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of distinct values in a subarray [l,r] while supporting point updates that change a single element's value, in O(log^2 n) per operation after an O(n log n) build. Use for online distinct-count range queries on a changing array; it keeps next-occurrence pairs in a Fenwick tree of ordered sets together with per-value occurrence sets and prev/next links.

Also called: dynamic-distinct-range-query, distinct-range-query-with-updates, range-distinct-count-with-updates, dynamic-distinct-count, online-distinct-range-query, count-distinct-subarray-with-updates

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__distinctUpdate.cpp](other/brunomaletta__distinctUpdate.cpp) | brunomaletta/Biblioteca | specialized: counts distinct values in a range with point updates; Fenwick tree of PBDS ordered sets over next-occurrence pairs |  | [Codigo/Problemas/distinctUpdate.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Problemas/distinctUpdate.cpp) |
