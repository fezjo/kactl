# convex-layers

geometry · 2 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the nested convex layers (onion decomposition) of a 2D point set by repeatedly extracting the current hull and peeling its vertices away. Use it to assign each point a depth/layer index, e.g. for convex-hull peeling or nested-hull problems; typical complexity is O(n log n) to O(n log^2 n).

Also called: onion-decomposition, onion-peeling, nested-convex-hulls, convex-hull-peeling, convex-layer-decomposition, hull-peeling

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__convex-layers.hpp](ei1333__convex-layers.hpp) | ei1333/library | general |  | [geometry/convex-layers.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/convex-layers.hpp) |
| [maspypy__convex_layers.hpp](maspypy__convex_layers.hpp) | maspypy/library | general |  | [geo/convex_layers.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/convex_layers.hpp) |
| [other/ShahjalalShohag__Onion_Decomposition.cpp](other/ShahjalalShohag__Onion_Decomposition.cpp) | ShahjalalShohag/code-library | general |  | [Geometry/Onion Decomposition.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Geometry/Onion%20Decomposition.cpp) |
