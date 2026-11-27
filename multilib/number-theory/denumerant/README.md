# denumerant

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the denumerant of a three-term linear Diophantine equation, i.e. the number of nonnegative integer solutions to a*x + b*y + c*z = n, using modular inverses, a closed-form expression and a floor-sum routine. Runs in O(log max(a,b,c)) per query for pairwise-coprime coefficients, with a wrapper that reduces general coefficients by their gcds.

Also called: coin change counting, count nonnegative solutions, linear Diophantine equation counting, number of representations, three-variable coin problem, count solutions ax+by+cz=n

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Linear_Diophantine_Equation_Three_Variables_with_Nonnegative_Solutions.cpp](other/ShahjalalShohag__Linear_Diophantine_Equation_Three_Variables_with_Nonnegative_Solutions.cpp) | ShahjalalShohag/code-library | specialized: three variables with nonnegative solutions; count() requires pairwise coprime coefficients |  | [Number Theory/Linear Diophantine Equation Three Variables with Nonnegative Solutions.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Linear%20Diophantine%20Equation%20Three%20Variables%20with%20Nonnegative%20Solutions.cpp) |
