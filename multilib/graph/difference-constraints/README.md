# difference-constraints

graph · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Solves a system of difference constraints of the form x_j <= x_i + w by reducing it to single-source shortest paths (with a super-source), detecting infeasibility via negative-cycle detection. Use it to assign values satisfying relative bounds or to maximize f(t) - f(s); Bellman-Ford/SPFA relaxation runs in O(NM) time.

Also called: difference constraints, system of difference constraints, bellman-ford constraints, spfa constraints, shortest path constraints

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__dual-of-shortest-path.hpp](NyaanNyaan__dual-of-shortest-path.hpp) | NyaanNyaan/library | general |  | [shortest-path/dual-of-shortest-path.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/shortest-path/dual-of-shortest-path.hpp) |
| [other/ShahjalalShohag__System_Of_Difference_Constraints.cpp](other/ShahjalalShohag__System_Of_Difference_Constraints.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/System Of Difference Constraints.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/System%20Of%20Difference%20Constraints.cpp) |
