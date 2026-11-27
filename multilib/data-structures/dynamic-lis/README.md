# dynamic-lis

data-structures · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A data structure that maintains the length of a longest increasing subsequence under point insertions, deletions, and value changes, optionally capped at length k. Updates run in O(log n) and the whole sequence is built in O(k(n+q) log n), with sz(v)-1 giving min(k, LIS length).

Also called: dynamic longest increasing subsequence, LIS under updates, online LIS, incremental LIS, k-bounded LIS, maintaining LIS

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__DynaLIS.h](other/bqi343__DynaLIS.h) | bqi343/cp-notebook | specialized: LIS length capped at k; supports only point insert/delete and value updates |  | [Implementations/content/various/DynaLIS.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/various/DynaLIS.h) |
