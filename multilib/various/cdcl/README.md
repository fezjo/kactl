# cdcl

various · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

A conflict-driven clause learning (CDCL) SAT solver that decides whether a boolean formula in conjunctive normal form is satisfiable and can return a satisfying assignment. It uses two watched literals for unit propagation, learns clauses from conflicts with non-chronological backjumping, and VSIDS-like activity-based variable selection; in practice it solves many large industrial instances quickly, though worst-case running time is exponential.

Also called: sat, sat-solver, cdcl-sat, boolean-satisfiability, cnf-sat, minisat

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__sat-solver.hpp](NyaanNyaan__sat-solver.hpp) | NyaanNyaan/library | general |  | [math/sat-solver.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/math/sat-solver.hpp) |
