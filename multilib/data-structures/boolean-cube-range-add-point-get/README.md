# boolean-cube-range-add-point-get

data-structures · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A data structure over a LOG-dimensional boolean cube (subset lattice) that supports range-add on subcubes [lo, hi] with lo a subset of hi, and point-get at a vertex. Updates and queries take O((4/3)^LOG) using a monoid with inverse; bits are partitioned into three masks (randomly or tuned to the query set) to minimize work. Use it for subset/superset-style range updates over bitmasks.

Also called: boolean-range-add-point-get, subcube-range-add-point-get, boolean-lattice-range-add-point-get, hypercube-range-add-point-get, subset-lattice-range-add, cube-range-add-point-get

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__boolean_range_add_point_get.hpp](maspypy__boolean_range_add_point_get.hpp) | maspypy/library | specialized: updates restricted to subcubes [lo,hi] with lo subset of hi on LOG-bit masks; monoid must be a group with inverse |  | [setfunc/boolean_range_add_point_get.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/boolean_range_add_point_get.hpp) |
