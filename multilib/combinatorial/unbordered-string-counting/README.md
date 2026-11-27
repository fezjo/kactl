# unbordered-string-counting

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts the number of unbordered strings (words with no proper border) of every length up to N over an alphabet of size sigma, using the recurrence dp[n] = sigma*dp[n-1] minus dp[n/2] for even n. Use when you need these counts for a combinatorial enumeration; it runs in O(N) time and O(N) space.

Also called: unbordered words, unbordered word counting, border-free strings, counting unbordered words, Nielsen recurrence, unbordered string count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_unbordered_string.hpp](maspypy__count_unbordered_string.hpp) | maspypy/library | general |  | [string/count_unbordered_string.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/count_unbordered_string.hpp) |
