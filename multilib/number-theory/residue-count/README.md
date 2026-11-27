# residue-count

number-theory · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A stateless, O(1) closed-form function that counts integers x in [L,R) whose residue x mod mod falls in [lo,hi), based on integer division. Use it to answer range residue-count queries without building any data structure.

Also called: count-mod, mod-count, count-residues, range-mod-count, count-remainder, modulo-count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__range_freq_mod.hpp](maspypy__range_freq_mod.hpp) | maspypy/library | specialized: counts integers in [L,R) with residue modulo mod in [lo,hi) only |  | [mod/range_freq_mod.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/mod/range_freq_mod.hpp) |
