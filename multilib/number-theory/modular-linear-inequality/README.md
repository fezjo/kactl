# modular-linear-inequality

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds the smallest non-negative x with l <= a*x mod p <= r (0 <= a < p, p possibly composite) using a Euclidean-style recursion in O(log p). Use it for modular inequality feasibility or interval-hitting queries on an arithmetic progression modulo p without enumerating residues; the source file also bundles extended Euclid and CRT helpers for its interactive application.

Also called: modular-remainder-minimum, modular inequality solver, min of mod of linear, first x with ax mod p in range, minRemainder, linear modular inequality

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Smallest_Nonnegative_Integer_x_s.t._l____ax___p____r.cpp](other/ShahjalalShohag__Smallest_Nonnegative_Integer_x_s.t._l____ax___p____r.cpp) | ShahjalalShohag/code-library | multi | also: extended-euclidean-algorithm, chinese-remainder-theorem | [Number Theory/Smallest Nonnegative Integer x s.t. l <= ax % p <= r.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Smallest%20Nonnegative%20Integer%20x%20s.t.%20l%20<=%20ax%20%%20p%20<=%20r.cpp) |
