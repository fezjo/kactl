# functional-graph

graph · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Iterates a function f from a start value until a value repeats, recording the preperiod (offset) and cycle length, and supports O(1) indexed access to the i-th iterate via at(). Use it to answer repeated-application or k-th successor queries on a functional graph; decomposition takes O(mu + lambda) time and memory (mu = preperiod, lambda = cycle length) with O(1) per query.

Also called: iterated function, function iteration, functional graph decomposition, rho algorithm, cycle detection, k-th iterate, namori graph, rho graph

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__functional-graph.hpp](NyaanNyaan__functional-graph.hpp) | NyaanNyaan/library | general |  | [graph/functional-graph.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/graph/functional-graph.hpp) |
| [other/brunomaletta__functionalGraph.cpp](other/brunomaletta__functionalGraph.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/functionalGraph.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/functionalGraph.cpp) |
| [other/kmyk__iterate.inc.cpp](other/kmyk__iterate.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/iterate.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/iterate.inc.cpp) |
| [other/kmyk__periodic-function-power.inc.cpp](other/kmyk__periodic-function-power.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/periodic-function-power.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/periodic-function-power.inc.cpp) |
