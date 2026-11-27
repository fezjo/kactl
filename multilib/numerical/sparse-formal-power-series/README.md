# sparse-formal-power-series

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Operations on a formal power series truncated modulo x^n — division, inverse, logarithm, exponential and integer power — for series stored compactly as (index, value) pairs of nonzero terms. Use it instead of NTT-based FPS methods when coefficients are sparse; each operation runs in O(n·m) time for truncation degree n and m nonzero terms.

Also called: sparse fps, sparse power series, sparse polynomial inverse, sparse fps exp log pow, sparse-fps

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__sparse-fps.hpp](NyaanNyaan__sparse-fps.hpp) | NyaanNyaan/library | multi | also: polynomial-division, polynomial-inversion, polynomial-logarithm, polynomial-exponential, polynomial-power | [fps/sparse-fps.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/sparse-fps.hpp) |
