# modint-real

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A composite numeric type that pairs a modular integer (modint) with a real number, providing componentwise arithmetic, comparison, inversion and conversion accessors. Use it as a building-block value type when exact modular and floating-point components must travel together (e.g. inside geometric points); each operation is O(1).

Also called: modint real, modular real type, hybrid number, composite numeric type, modint with real component

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__modint_real.hpp](maspypy__modint_real.hpp) | maspypy/library | specialized: exactly one modint and one real component; equality compares only the modular part |  | [geo/modint_real.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/modint_real.hpp) |
