# grid-path-counting

combinatorial · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Counts monotone (north/east) lattice paths from the top-left to the bottom-right cell of a Ferrers/Young-diagram grid whose row lengths A are nondecreasing. It encodes the shape as an X/Y boundary string and evaluates the path-count determinant by divide-and-conquer convolution, running in O((n+m) log^2(n+m)) time; use it to count paths in a Young diagram or monotone-boundary grid.

Also called: count grid path, lattice paths, Young diagram paths, Ferrers board paths, monotone path counting, ascending matrix

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_grid_path.hpp](maspypy__count_grid_path.hpp) | maspypy/library | specialized: row lengths A must be nondecreasing; modular arithmetic via modint with NTT-friendly modulus; counts monotone paths only for Ferrers-diagram grid shapes |  | [seq/count_grid_path.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/count_grid_path.hpp) |
