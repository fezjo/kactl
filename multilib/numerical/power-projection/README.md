# power-projection

numerical · 5 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Power projection computes, for a polynomial f, the coefficients [x^n] f(x)^k·g(x) (or more generally the weighted sums Σ_j wt[j]·[x^j] f(x)^k) for all k = 0..m at once. It relies on recursive NTT doublings and runs in O(M(n) log n) time, and is used for batched queries on powers such as Bostan–Mori and linear recurrences.

Also called: power projection, fast power projection, polynomial power coefficients, all powers coefficient extraction, weighted power projection, powers of polynomial, power-projection-of-set-power-series, power-projection-sps

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__pow-enumerate.hpp](NyaanNyaan__pow-enumerate.hpp) | NyaanNyaan/library | general |  | [fps/pow-enumerate.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/pow-enumerate.hpp) |
| [ei1333__enumerate-coefficients-of-powers.hpp](ei1333__enumerate-coefficients-of-powers.hpp) | ei1333/library | specialized: requires an NTT-friendly modulus with sufficient roots of unity |  | [math/fps/enumerate-coefficients-of-powers.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/enumerate-coefficients-of-powers.hpp) |
| [maspypy__poly__power_projection.hpp](maspypy__poly__power_projection.hpp) | maspypy/library | specialized: requires f[0] == 0 and NTT-friendly modular arithmetic |  | [poly/power_projection.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/power_projection.hpp) |
| [maspypy__power_projection.hpp](maspypy__power_projection.hpp) | maspypy/library | specialized: binary GF(2) polynomials represented as Bit_Array |  | [poly/mod_2/power_projection.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/mod_2/power_projection.hpp) |
| [maspypy__power_projection_of_sps.hpp](maspypy__power_projection_of_sps.hpp) | maspypy/library | specialized: set power series under subset convolution with size a power of two; egf variant assumes s[0] = 0 |  | [setfunc/power_projection_of_sps.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/power_projection_of_sps.hpp) |
