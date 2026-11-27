# fermats-sum-of-two-squares

number-theory · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds integers (a,b) with a^2+b^2=p for an odd prime p congruent to 1 mod 4, by sampling random quadratic non-residues to get a square root of -1 modulo p and then running the Euclidean algorithm. Use it to decompose such a prime into a sum of two squares; expected O(log p) time.

Also called: sum-of-two-squares, fermat-two-squares, two-squares-decomposition, fermats-theorem-on-sums-of-two-squares, cornacchia

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__gaussian_integers.hpp](maspypy__gaussian_integers.hpp) | maspypy/library | multi | multi-purpose file, main folder: gaussian-integer | [nt/gaussian_integers.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/gaussian_integers.hpp) |
| [other/ShahjalalShohag__Fermats_Theorem_on_Sum_of_Two_Squares.cpp](other/ShahjalalShohag__Fermats_Theorem_on_Sum_of_Two_Squares.cpp) | ShahjalalShohag/code-library | specialized: odd primes congruent to 1 mod 4 only |  | [Number Theory/Fermats Theorem on Sum of Two Squares.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Fermats%20Theorem%20on%20Sum%20of%20Two%20Squares.cpp) |
