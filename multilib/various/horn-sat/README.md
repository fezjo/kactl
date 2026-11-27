# horn-sat

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Decides satisfiability of a Horn formula (a CNF whose clauses each have at most one positive literal) in O(n+m) time via unit propagation / BFS forcing. Use it when all clauses are Horn; the same file also carries a general DPLL SAT solver used only to cross-check the result.

Also called: Horn satisfiability, Horn clause SAT, Horn formula satisfiability, Dowling-Gallier algorithm, linear-time SAT, unit propagation SAT

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__satisfiability_hornsat.cc](other/spaghetti-source__satisfiability_hornsat.cc) | spaghetti-source/algorithm | multi | also: dpll-algorithm | [math/satisfiability_hornsat.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/satisfiability_hornsat.cc) |
