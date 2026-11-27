# symmetric-chain-decomposition

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Symmetric chain decomposition (Greene–Kleitman / de Bruijn–Tengbergen–Kruyswijk construction) partitions the Boolean lattice into chains symmetric about the middle rank, used to enumerate or partition all subsets of an n-element set (e.g. Sperner-type arguments). Provides bitmask-based helper functions get_chain, rm_element and add_element to navigate the chains in O(n) time per operation.

Also called: SCD, chain decomposition Boolean lattice, Greene-Kleitman construction, de Bruijn-Tengbergen-Kruyswijk, Sperner chains, symmetric chains

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__sperner.hpp](maspypy__sperner.hpp) | maspypy/library | general |  | [setfunc/sperner.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/sperner.hpp) |
