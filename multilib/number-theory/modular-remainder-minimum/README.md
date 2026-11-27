# modular-remainder-minimum

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the minimum of (A*x+C) mod B over a range of x, and the smallest x reaching a given residue interval, using a recursive Euclidean-style reduction in O(log B) time. Use it for extrema or feasibility questions about a modular arithmetic progression without iterating over the whole progression.

Also called: minRemainder, minBetween, min of modular arithmetic progression, minimum modular linear function, min of linear mod, Euclidean modular minimum

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/bqi343__ModArith.h](other/bqi343__ModArith.h) | bqi343/cp-notebook | specialized: minima of modular arithmetic progressions; assumes 0 <= L <= R < B and A*B < 2^62 |  | [Implementations/content/number-theory (11.1)/Euclid/ModArith.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Euclid/ModArith.h) |
