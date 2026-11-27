# dpll

various · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

DPLL algorithm for deciding Boolean CNF satisfiability, using unit propagation, pure-literal elimination and recursive branching with backtracking. Use it to find a satisfying assignment (or prove none exists); worst case is exponential O(2^n), but it is often practical for moderate numbers of variables (~100).

Also called: sat-solver, satisfiability, cnf-satisfiability, boolean-satisfiability, dpll-sat

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__3_SAT.cpp](other/ShahjalalShohag__3_SAT.cpp) | ShahjalalShohag/code-library | general |  | [Graph Theory/3 SAT.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Graph%20Theory/3%20SAT.cpp) |
| [other/spaghetti-source__satisfiability.cc](other/spaghetti-source__satisfiability.cc) | spaghetti-source/algorithm | general |  | [math/satisfiability.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/satisfiability.cc) |
