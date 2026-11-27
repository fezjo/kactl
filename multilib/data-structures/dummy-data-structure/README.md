# dummy-data-structure

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A no-op placeholder data structure used as a stand-in when generic code expects a segment-tree-like type but no actual operations are needed (e.g. disabling the inner segtree of a wavelet matrix). It exposes an MX alias to a dummy monoid (value type char) and an empty build(), so all operations are trivial O(1) no-ops.

Also called: dummy, placeholder data structure, no-op segment tree, stub data structure, null data structure, dummy segtree

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__dummy_data_structure.hpp](maspypy__dummy_data_structure.hpp) | maspypy/library | specialized: no-op placeholder; build() does nothing, monoid value type is char |  | [ds/dummy_data_structure.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/dummy_data_structure.hpp) |
