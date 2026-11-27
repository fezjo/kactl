# pisano-period

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the Pisano period π(n): the length of the cycle after which Fibonacci numbers modulo n repeat. Use it to reduce a huge index k modulo π(n) when computing F_k mod n, or to study Fibonacci sequences over a modulus. Complexity is dominated by factoring candidate periods (Pollard rho + Miller-Rabin), roughly O(n^{1/4} polylog n) for prime n.

Also called: fibonacci-period, period-of-fibonacci-modulo-n, pisano, fibonacci-cycle-length, fib-mod-period

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Pisano_Period.cpp](other/ShahjalalShohag__Pisano_Period.cpp) | ShahjalalShohag/code-library | multi | also: pollard-rho, miller-rabin-primality-test, fast-doubling-fibonacci, linear-sieve | [Number Theory/Pisano Period.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Pisano%20Period.cpp) |
