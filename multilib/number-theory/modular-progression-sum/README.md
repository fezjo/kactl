# modular-progression-sum

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the sum of x^((a*k+b) mod m) for 0 <= k < n modulo a given modulus, by splitting the modular arithmetic progression into O(sqrt(m)) non-wrapping arithmetic progressions via a pigeonhole small-step and summing each as a geometric series in O(log m). Use it for power sums over modular linear sequences; after reducing to gcd(a,m)=1 and n<m it runs in about O(sqrt(m) log m) time.

Also called: sum-of-pow-of-mod-of-linear, sum-of-powers-of-modular-linear, modular-arithmetic-progression-sum, sqrt-decomposition-of-arithmetic-progression, geometric-sum-of-modular-progression, pigeonhole-progression-decomposition

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Sqrt_Decomposition_of_Mod_of_Arithmetic_Progression.cpp](other/ShahjalalShohag__Sqrt_Decomposition_of_Mod_of_Arithmetic_Progression.cpp) | ShahjalalShohag/code-library | specialized: modular arithmetic progressions with gcd(a,m)=1 and n<m, used for sums of powers x^((a*k+b)%m) |  | [Number Theory/Sqrt Decomposition of Mod of Arithmetic Progression.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Sqrt%20Decomposition%20of%20Mod%20of%20Arithmetic%20Progression.cpp) |
