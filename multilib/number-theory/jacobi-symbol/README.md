# jacobi-symbol

number-theory · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the Jacobi symbol (a/n) for odd positive n in O(log n) using quadratic reciprocity, returning 1, -1, or 0. Used in primality testing (e.g. Solovay-Strassen) and quadratic-residuosity tests; a specialized variant assumes coprime inputs and returns only whether the symbol is 1.

Also called: jacobi, legendre symbol, quadratic reciprocity, jacobi symbol, kronecker symbol

| file | source | scope | notes | original |
|---|---|---|---|---|
| [JacobiSymbol.h](JacobiSymbol.h) | this repo | specialized: coprime n and m only, odd positive m; returns a boolean (true iff the symbol is 1) rather than the full -1/0/1 value |  | [content/my/JacobiSymbol.h](../../../content/my/JacobiSymbol.h) |
| [other/potatoesandfrenchfries__Jacobi.h](other/potatoesandfrenchfries__Jacobi.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | general |  | [content/number-theory/Jacobi.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/number-theory/Jacobi.h) |
