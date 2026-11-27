# triangle-and-4-cycle-counting

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Counts the number of triangles (3-cycles) and 4-cycles in a simple undirected graph, either in total or per vertex, by orienting edges from lower to higher degree and enumerating each wedge once with a marker array. Runs in O(m sqrt m) = O(m^{3/2}) time and O(n+m) memory.

Also called: triangle-counting, cycle-counting, count-triangles-and-4-cycles, 3-cycle-and-4-cycle-counting, count-c3-c4, counting-triangles

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__count_C3_C4.hpp](maspypy__count_C3_C4.hpp) | maspypy/library | specialized: simple undirected graphs only; counts only 3-cycles and 4-cycles |  | [graph/count/count_C3_C4.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/count/count_C3_C4.hpp) |
| [other/ShahjalalShohag__3_CYCLE_and_4_CYCLE.cpp](other/ShahjalalShohag__3_CYCLE_and_4_CYCLE.cpp) | ShahjalalShohag/code-library | multi | also: four-cycle-counting | [Graph Theory/3 CYCLE and 4 CYCLE.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/3%20CYCLE%20and%204%20CYCLE.cpp) |
| [other/hockyy__CycleOfLengthK.h](other/hockyy__CycleOfLengthK.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: only cycles of length 3 and 4; undirected graphs |  | [content/graph/CycleOfLengthK.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/graph/CycleOfLengthK.h) |
