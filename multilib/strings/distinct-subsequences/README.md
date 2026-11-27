# distinct-subsequences

strings · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of distinct subsequences of a string or sequence, usually modulo a prime. Uses the recurrence f[i+1] = 2*f[i] - f[last[a[i]]], tracking each symbol's last contribution, in O(n) expected time (O(n log sigma) with an ordered map); add one to include the empty subsequence.

Also called: count distinct subsequences, number of distinct subsequences, distinct subsequence count, different subsequences, subsequence counting, distinct subsequences modulo

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__number-of-subsequences.hpp](NyaanNyaan__number-of-subsequences.hpp) | NyaanNyaan/library | general |  | [string/number-of-subsequences.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/string/number-of-subsequences.hpp) |
| [maspypy__count_subsequence.hpp](maspypy__count_subsequence.hpp) | maspypy/library | specialized: counts distinct subsequences of a string only |  | [string/count_subsequence.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/string/count_subsequence.hpp) |
| [other/ngthanhtrung23__cnt_distinct_subseq.h](other/ngthanhtrung23__cnt_distinct_subseq.h) | ngthanhtrung23/ACM_Notebook_new | general |  | [DP/cnt_distinct_subseq.h](https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/DP/cnt_distinct_subseq.h) |
