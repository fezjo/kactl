# equal-square-sum-grid

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Constructs an H×W grid that is a permutation of 0..HW-1 in which every contiguous 2×2 sub-square has the same sum S, or reports impossibility. Uses parity-based case analysis and runs in O(HW) time.

Also called: equal 2x2 sum grid, equal subsquare sums, constant 2x2 sum permutation grid, grid with equal 2x2 sums, equal square sums arrangement

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__equal_4square_sum_grid.hpp](maspypy__equal_4square_sum_grid.hpp) | maspypy/library | specialized: permutation grids of [0,HW-1] with all 2x2 sub-square sums equal to S; only specific parity cases of H and W and S within a small range of 2(HW-1) are handled |  | [other/equal_4square_sum_grid.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/equal_4square_sum_grid.hpp) |
