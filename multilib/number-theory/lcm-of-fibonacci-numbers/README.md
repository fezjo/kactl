# lcm-of-fibonacci-numbers

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the LCM of Fibonacci numbers F_{a_i} at given indices modulo a fixed modulus (1e9+7), using the identity gcd(F_m, F_n) = F_gcd(m,n) together with memoization over sorted, deduplicated index vectors and fast-doubling Fibonacci values. Runs in about O(n · D · log A), where D is the maximum number of divisors of an index; use for "Fibonacci LCM" style queries.

Also called: Fibonacci LCM, fibonacci-lcm, LCM of Fibonacci numbers, Fibonacci number LCM, lcm fibonacci

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__LCM_of_Fibonacci_Numbers.cpp](other/ShahjalalShohag__LCM_of_Fibonacci_Numbers.cpp) | ShahjalalShohag/code-library | specialized: LCM of Fibonacci numbers at given indices, fixed modulus 1e9+7 |  | [Number Theory/LCM of Fibonacci Numbers.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/LCM%20of%20Fibonacci%20Numbers.cpp) |
