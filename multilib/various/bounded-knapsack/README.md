# bounded-knapsack

various · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Solves the bounded knapsack problem: given items with a weight, value and limited multiplicity, find the best total value achievable within capacity W (a feasibility variant marks which weights are reachable). It processes each item's weight residue class with a monotone queue (sliding-window maximum), running in O(nW) time and O(W) space.

Also called: bounded knapsack, knapsack with multiplicities, multiplicity knapsack, monotone queue knapsack, bounded subset sum, limited copies knapsack

| file | source | scope | notes | original |
|---|---|---|---|---|
| [ei1333__knapsack-limitations-2.hpp](ei1333__knapsack-limitations-2.hpp) | ei1333/library | specialized: integer values only; counts capped at max-value minus one and remaining copies greedily packed by value/weight ratio |  | [dp/knapsack-limitations-2.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/knapsack-limitations-2.hpp) |
| [ei1333__knapsack-limitations.hpp](ei1333__knapsack-limitations.hpp) | ei1333/library | general |  | [dp/knapsack-limitations.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/knapsack-limitations.hpp) |
| [other/ShahjalalShohag__Bounded_Knapsack.cpp](other/ShahjalalShohag__Bounded_Knapsack.cpp) | ShahjalalShohag/code-library | specialized: integer profits, weights and per-item multiplicities; maximization only |  | [Dynamic Programming Optimizations/Bounded Knapsack.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/Bounded%20Knapsack.cpp) |
| [other/indy256__knapsack.cpp](other/indy256__knapsack.cpp) | indy256/codelibrary | specialized: feasibility only (which weights up to W are achievable), integer weights with multiplicities, returned as vector<bool> |  | [cpp/misc/knapsack.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/misc/knapsack.cpp) |
| [other/spaghetti-source__bounded_knapsack.cc](other/spaghetti-source__bounded_knapsack.cc) | spaghetti-source/algorithm | general |  | [dynamic_programming/bounded_knapsack.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/dynamic_programming/bounded_knapsack.cc) |
