# xor-bounded-count

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of tuples (x_0..x_{n-1}) with 0 <= x_i <= a_i whose bitwise XOR equals a given target, using digit DP over bits that tracks parity and a lowered-bit ('tight') flag. Runs in O(n log MAX) time; use it for XOR counting problems with per-variable upper bounds.

Also called: xor-count, count-xor, xor-equation-count, digit-dp-xor, bounded-xor-count, xor-solutions

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__XOR_Equation.cpp](other/ShahjalalShohag__XOR_Equation.cpp) | ShahjalalShohag/code-library | specialized: counts XOR-equation solutions under per-variable upper bounds; fixed modulus 1000000003, at most 55 variables and 30 bits |  | [Dynamic Programming Optimizations/XOR Equation.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Dynamic%20Programming%20Optimizations/XOR%20Equation.cpp) |
