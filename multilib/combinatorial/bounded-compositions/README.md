# bounded-compositions

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of integer solutions to x_1 + ... + x_n = s with each part bounded by l <= x_i <= r (bounded compositions), using an inclusion-exclusion sum of binomial coefficients. Runs in O(n) time given precomputed factorials/inverse factorials, for a fixed modulus (1e9+7).

Also called: bounded compositions, compositions with bounded parts, stars and bars, count compositions, integer solutions count, number of compositions

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Number_of_Solutions_to_a_Basic_Linear_Algebraic_Equation.cpp](other/ShahjalalShohag__Number_of_Solutions_to_a_Basic_Linear_Algebraic_Equation.cpp) | ShahjalalShohag/code-library | specialized: uniform bounds l <= x_i <= r only; fixed modulo 1e9+7 |  | [Number Theory/Number of Solutions to a Basic Linear Algebraic Equation.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Number%20of%20Solutions%20to%20a%20Basic%20Linear%20Algebraic%20Equation.cpp) |
