# frobenius-number

number-theory · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Solves the Frobenius coin problem: given positive integers (with gcd 1), it uses Dijkstra over residues modulo the smallest integer to compute the minimum representable value for each residue. From these it derives the largest non-representable integer (the Frobenius number), membership tests and counts of representable values, in O(n·m log m) time where m is the smallest integer.

Also called: coin problem, frobenius coin problem, numerical semigroup, chicken mcnuggets, representable numbers, semigroup membership

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Linear_Diophantine_Equation_with_Nonnegative_Solutions.cpp](other/ShahjalalShohag__Linear_Diophantine_Equation_with_Nonnegative_Solutions.cpp) | ShahjalalShohag/code-library | specialized: nonnegative solutions only, with positive integer coefficients | contest problem solution | [Number Theory/Linear Diophantine Equation with Nonnegative Solutions.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Linear%20Diophantine%20Equation%20with%20Nonnegative%20Solutions.cpp) |
| [other/potatoesandfrenchfries__Frobenius.h](other/potatoesandfrenchfries__Frobenius.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | specialized: positive integers with gcd(a_i) = 1 |  | [content/number-theory/Frobenius.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/number-theory/Frobenius.h) |
