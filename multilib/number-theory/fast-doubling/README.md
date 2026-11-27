# fast-doubling

number-theory · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the n-th Fibonacci number in O(log n) using the fast-doubling identities F(2k)=F(k)(2F(k+1)-F(k)) and F(2k+1)=F(k+1)^2+F(k)^2, typically modulo a given modulus. Use it when a single Fibonacci number is needed quickly without generating the whole sequence.

Also called: fibonacci, fibonacci-fast-doubling, nth-fibonacci, fib, fibonacci-modulo

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__fibonacci.hpp](maspypy__fibonacci.hpp) | maspypy/library | specialized: Fibonacci sequence only (modular arithmetic via mint) |  | [seq/famous/fibonacci.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/fibonacci.hpp) |
| [other/ShahjalalShohag__Fibonacci_Number_Faster.cpp](other/ShahjalalShohag__Fibonacci_Number_Faster.cpp) | ShahjalalShohag/code-library | specialized: single Fibonacci number modulo given int modulus; n >= 0; result returned as int |  | [Number Theory/Fibonacci Number Faster.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Fibonacci%20Number%20Faster.cpp) |
