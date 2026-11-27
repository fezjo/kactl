# johnson-algorithm

graph · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes all-pairs shortest paths in a weighted directed graph that has negative edges but no negative cycle. First reweights the edges with Bellman-Ford potentials (seeded from a super-source), then runs Dijkstra from each vertex, taking O(n m log n) time overall and reporting a negative cycle if one exists.

Also called: johnson, johnsons-algorithm, johnson apsp, all-pairs shortest paths, apsp, reweighting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Johnson_s_Algorithm.cpp](other/ShahjalalShohag__Johnson_s_Algorithm.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/Johnson's Algorithm.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/Johnson's%20Algorithm.cpp) |
| [other/brunomaletta__johnson.cpp](other/brunomaletta__johnson.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Grafos/johnson.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Grafos/johnson.cpp) |
