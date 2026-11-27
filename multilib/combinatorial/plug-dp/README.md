# plug-dp

combinatorial · 2 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Plug (connectivity/profile) DP scans a grid cell by cell, keeping a canonically relabeled DSU-like state of how the frontier cells are connected, to enumerate or count configurations such as connected subgraphs, Hamiltonian paths, or tilings. The number of states is exponential in the grid width, so it is practical only for narrow grids (roughly O(width · states), with states growing like a Catalan/exponential function of the width).

Also called: connectivity-dp, profile-dp, connectivity-profile-dp, connected-components-dp, plug-profile-dp, broken-profile-dp

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__connected-grid-states.hpp](ei1333__connected-grid-states.hpp) | ei1333/library | general |  | [other/connected-grid-states.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/other/connected-grid-states.hpp) |
| [maspypy__connected_dp.hpp](maspypy__connected_dp.hpp) | maspypy/library | specialized: grid/column-by-column connectivity-profile DP for connected components and simple polygons |  | [other/connected_dp.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/connected_dp.hpp) |
