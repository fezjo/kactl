# range-weighted-lis

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Preprocesses an array of values and positive weights into a persistent segment tree over value ranks (one root per prefix) so a maximum-weight strictly increasing subsequence can be queried over any subarray [l, r). Use it for static range weighted-LIS queries, optionally restoring the chosen indices; preprocessing is about O(n log^2 n) and each query runs in O(log n).

Also called: range weighted LIS, range weighted longest increasing subsequence, weighted LIS, weighted longest increasing subsequence, range LIS query, persistent segment tree weighted LIS

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__range-weighted-longest-increasing-subsequence.hpp](ei1333__range-weighted-longest-increasing-subsequence.hpp) | ei1333/library | specialized: range weighted LIS by value with strictly increasing elements and positive integer weights |  | [dp/range-weighted-longest-increasing-subsequence.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/range-weighted-longest-increasing-subsequence.hpp) |
