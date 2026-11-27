# laguerre-method

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Finds all complex roots of a polynomial by running Laguerre's iteration from random starting points and deflating with Horner's method after each root. Converges cubically for simple roots; overall roughly O(n^2) per root for a degree-n polynomial.

Also called: laguerre-iteration, polynomial-roots, find-roots, root-finding, complex-roots

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__polynom-roots.cpp](other/indy256__polynom-roots.cpp) | indy256/codelibrary | general |  | [cpp/numeric/polynom-roots.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/numeric/polynom-roots.cpp) |
