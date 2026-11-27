# multiplicative-order

number-theory · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the multiplicative order of a modulo m: the smallest positive k with a^k ≡ 1 (mod m), or 0/-1 when gcd(a,m) ≠ 1. Used in number-theory problems involving primitive roots and cyclic groups; it works by factoring φ(m) and dividing out prime factors, so complexity is dominated by factoring, roughly O(√m + log² m) with trial division.

Also called: order, modular order, order of an element, ord, multiplicative order modulo n, primitive root order

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__order.cpp](beet-aizu__order.cpp) | beet-aizu/library | general |  | [mod/order.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/mod/order.cpp) |
| [other/ShahjalalShohag__Multiplicative_Order.cpp](other/ShahjalalShohag__Multiplicative_Order.cpp) | ShahjalalShohag/code-library | general |  | [Number Theory/Multiplicative Order.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Multiplicative%20Order.cpp) |
| [other/bqi343__Order.h](other/bqi343__Order.h) | bqi343/cp-notebook | general |  | [Implementations/content/number-theory (11.1)/Modular Arithmetic/Order.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Modular%20Arithmetic/Order.h) |
