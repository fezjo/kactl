# ore-hamiltonian-cycle

graph · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Constructs a Hamiltonian cycle in an undirected graph satisfying Ore's condition d(u)+d(v) >= n for every non-adjacent vertex pair, using Palmer's cycle-rotation method. Runs in O(n^2) time; use it when this degree condition guarantees the graph is Hamiltonian.

Also called: ore-theorem, ore-condition, palmer-algorithm, cycle-rotation, hamiltonian-cycle-ore, ore-hamiltonian

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__hamilton_cycle_ore.cc](other/spaghetti-source__hamilton_cycle_ore.cc) | spaghetti-source/algorithm | specialized: undirected graphs satisfying Ore's condition only |  | [graph/hamilton_cycle_ore.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/graph/hamilton_cycle_ore.cc) |
