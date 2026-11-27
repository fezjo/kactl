# mex

various · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

Computes the MEX (minimum excluded value): the smallest non-negative integer not present in a collection of integers. Use it to find a missing label or smallest unused id; variants handle an unsorted array (O(n) time and space), an already sorted range (O(n) time, O(1) space), or a small dynamic set of values 0..62 backed by a 64-bit mask (O(1) per operation).

Also called: minimum excluded value, smallest missing nonnegative integer, first missing nonnegative, minimum missing integer, mex of array, smallest absent integer

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__mex.hpp](maspypy__mex.hpp) | maspypy/library | general |  | [other/mex.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/other/mex.hpp) |
| [other/kmyk__mex.hpp](other/kmyk__mex.hpp) | kmyk/competitive-programming-library | specialized: input range must be weakly increasing (sorted) int values |  | [utils/mex.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/mex.hpp) |
| [other/kmyk__mex_calculator.hpp](other/kmyk__mex_calculator.hpp) | kmyk/competitive-programming-library | specialized: values must be integers in [0, 62] held in a single uint64_t bitmask |  | [utils/mex_calculator.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/mex_calculator.hpp) |
