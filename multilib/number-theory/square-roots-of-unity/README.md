# square-roots-of-unity

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the integers x with 0 <= x < n such that x^2 = 1 (mod n), i.e. the square roots of unity modulo n. It factors n (via Pollard's rho / Miller-Rabin) and multiplies the per-prime-power solution counts with CRT; runtime is dominated by factorization, expected about O(n^(1/4)).

Also called: quadratic-congruence, number-of-solutions-x2-equals-1-mod-m, roots-of-unity-modulo-n, count-solutions-x-squared-mod-n, self-inverse-elements-mod-n, involutions-modulo-n

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Number_of_Solutions_to_x_2___1_mod_m.cpp](other/ShahjalalShohag__Number_of_Solutions_to_x_2___1_mod_m.cpp) | ShahjalalShohag/code-library | multi | also: miller-rabin-primality-test, sieve-of-eratosthenes | [Number Theory/Number of Solutions to x^2 = 1 mod m.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Number%20of%20Solutions%20to%20x^2%20=%201%20mod%20m.cpp) |
