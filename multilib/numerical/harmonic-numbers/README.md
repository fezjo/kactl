# harmonic-numbers

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Computes the n-th harmonic number H_n = 1 + 1/2 + ... + 1/n as a long double in O(1) time. Uses an exact precomputed table for n < 1000 and an Euler–Maclaurin asymptotic expansion with the Euler–Mascheroni constant for larger n, achieving error O(n^-6).

Also called: harmonic number, H_n, harmonic series, sum of reciprocals, Euler-Mascheroni

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__harmonic.hpp](maspypy__harmonic.hpp) | maspypy/library | specialized: scalar long double approximation only; exact table for N < 1000 and O(N^-6) asymptotic expansion otherwise |  | [seq/famous/harmonic.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/harmonic.hpp) |
