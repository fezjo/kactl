# branch-and-bound

various · 2 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Solves 0-1 integer linear programs (minimize c·x subject to Ax ≤ b with x binary) using Balas's additive implicit-enumeration / branch-and-bound search, without solving any LP relaxation. Worst-case exponential (O(2^n)); practical only for about n ≤ 30 with double coefficients.

Also called: implicit-enumeration, balas-algorithm, 0-1-integer-programming, integer-linear-programming, binary-integer-programming, ilp, branch and bound, knapsack branch and bound

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__branch-and-bound.hpp](NyaanNyaan__branch-and-bound.hpp) | NyaanNyaan/library | specialized: 0-1 knapsack only; fractional relaxation bound; value/weight/bound template types with bound defaulting to long double |  | [dp/branch-and-bound.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/branch-and-bound.hpp) |
| [maspypy__knapsack_branch_bound.hpp](maspypy__knapsack_branch_bound.hpp) | maspypy/library | general |  | [knapsack/knapsack_branch_bound.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/knapsack/knapsack_branch_bound.hpp) |
| [other/kmyk__knapsack-problem-branch-and-bound.inc.cpp](other/kmyk__knapsack-problem-branch-and-bound.inc.cpp) | kmyk/competitive-programming-library | general |  | [old/knapsack-problem-branch-and-bound.inc.cpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/old/knapsack-problem-branch-and-bound.inc.cpp) |
| [other/spaghetti-source__knapsack_expcore.cc](other/spaghetti-source__knapsack_expcore.cc) | spaghetti-source/algorithm | general |  | [other/knapsack_expcore.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/knapsack_expcore.cc) |
| [other/spaghetti-source__zero_one_IP_solver.cc](other/spaghetti-source__zero_one_IP_solver.cc) | spaghetti-source/algorithm | specialized: 0-1 integer linear programs with Ax ≤ b and double coefficients; practical only for roughly n ≤ 30 |  | [math/zero_one_IP_solver.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/zero_one_IP_solver.cc) |
