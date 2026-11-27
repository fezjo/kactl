# bounded-composition-count

combinatorial · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Counts the number of integer solutions to x_0 + ... + x_{n-1} = s with 0 <= x_i <= a_i (bounded compositions), using meet-in-the-middle, inclusion-exclusion and polynomial evaluation modulo a prime. Runs in O(2^(n/2) n^2) time, so it is used when the number of variables n is small.

Also called: bounded compositions, number of solutions to bounded linear equation, bounded stars and bars, count solutions sum bounded variables, MITM bounded equation solutions, inclusion-exclusion composition counting

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Number_of_Solutions_of_A_Equation_MITM.cpp](other/ShahjalalShohag__Number_of_Solutions_of_A_Equation_MITM.cpp) | ShahjalalShohag/code-library | specialized: counts solutions to a single bounded linear equation with per-variable upper bounds; fixed modulo 1e9+7 |  | [Math/Number of Solutions of A Equation MITM.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Number%20of%20Solutions%20of%20A%20Equation%20MITM.cpp) |
| [other/ShahjalalShohag__Number_of_Solutions_to_a_Basic_Linear_Algebraic_Equation_with_Variable_Upper_Bound_Constraints.cpp](other/ShahjalalShohag__Number_of_Solutions_to_a_Basic_Linear_Algebraic_Equation_with_Variable_Upper_Bound_Constraints.cpp) | ShahjalalShohag/code-library | specialized: counts solutions to a single bounded linear equation with per-variable upper bounds; fixed modulo 1e9+7 |  | [Number Theory/Number of Solutions to a Basic Linear Algebraic Equation with Variable Upper Bound Constraints.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Number%20of%20Solutions%20to%20a%20Basic%20Linear%20Algebraic%20Equation%20with%20Variable%20Upper%20Bound%20Constraints.cpp) |
