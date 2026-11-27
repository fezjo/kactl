# interval-map

data-structures · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

A data structure that partitions a line into disjoint half-open intervals, each storing a value, and supports range assignment, point lookup, and enumeration. Splitting intervals at query boundaries yields O(log n) per affected interval (amortized), making it useful for range paint/assignment problems.

Also called: odt, chtholly-tree, old-driver-tree, interval-assignment, range-assignment, segment-map

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__intervals.hpp](maspypy__intervals.hpp) | maspypy/library | general |  | [ds/intervals.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/intervals.hpp) |
| [other/ShahjalalShohag__Interval_Set.cpp](other/ShahjalalShohag__Interval_Set.cpp) | ShahjalalShohag/code-library | general |  | [Data Structures/Interval Set.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Data%20Structures/Interval%20Set.cpp) |
| [other/brunomaletta__rangeColor.cpp](other/brunomaletta__rangeColor.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Estruturas/rangeColor.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Estruturas/rangeColor.cpp) |
| [other/kmyk__interval_map.hpp](other/kmyk__interval_map.hpp) | kmyk/competitive-programming-library | general |  | [utils/interval_map.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/utils/interval_map.hpp) |
