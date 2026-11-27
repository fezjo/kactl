# power-table

data-structures · 3 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A precomputed table of powers of a fixed element that answers a^n queries by decomposing the exponent in base B. The general monoid version uses O(B log_B n) preprocessing and O(log_B n) time per query, while a three-table variant answers bounded exponents in O(1); use it when many exponentiation queries share the same base.

Also called: pow-table, monoid-power, fast-exponentiation, static-power-table, exponentiation-table, power table, power_table, table of powers

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fastpow.hpp](NyaanNyaan__fastpow.hpp) | NyaanNyaan/library | general |  | [modulo/fastpow.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/modulo/fastpow.hpp) |
| [maspypy__power_query.hpp](maspypy__power_query.hpp) | maspypy/library | general |  | [ds/power_query.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/power_query.hpp) |
| [maspypy__power_table.hpp](maspypy__power_table.hpp) | maspypy/library | specialized: modular mint values only; requires prime_table; computes only a^i or i^e up to N |  | [mod/power_table.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/power_table.hpp) |
