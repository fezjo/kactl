# held-karp

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Held-Karp bitmask dynamic programming over subsets finds the shortest Hamiltonian path or cycle (TSP tour) in a weighted complete graph in O(2^n n^2) time, and reconstructs the optimal vertex order. Use it when n is small (roughly n <= 20) and an exact solution is needed.

Also called: tsp, travelling-salesman, traveling-salesman, subset-dp, bitmask-dp, hamiltonian-path

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__minimum_hamiltonian_cycle.hpp](maspypy__minimum_hamiltonian_cycle.hpp) | maspypy/library | general |  | [graph/minimum_hamiltonian_cycle.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/minimum_hamiltonian_cycle.hpp) |
| [other/indy256__ShortestHamiltonianCycle.java](other/indy256__ShortestHamiltonianCycle.java) | indy256/codelibrary | general |  | [java/dp/ShortestHamiltonianCycle.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/dp/ShortestHamiltonianCycle.java) |
| [other/indy256__ShortestHamiltonianPath.java](other/indy256__ShortestHamiltonianPath.java) | indy256/codelibrary | general |  | [java/dp/ShortestHamiltonianPath.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/dp/ShortestHamiltonianPath.java) |
