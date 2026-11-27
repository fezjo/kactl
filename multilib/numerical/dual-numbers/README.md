# dual-numbers

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A minimal wrapper type holding a single value v with overloaded + and *, used as the value-carrying base for dual-number forward-mode automatic differentiation (a + bε with ε² = 0). Use it as a building block when deriving differentiable number types; it has no infinitesimal component itself and each operation runs in O(1).

Also called: dual number, dual, infinitesimal number, forward-mode autodiff, dual-number arithmetic, autodiff

| file | source | scope | notes | original |
|---|---|---|---|---|
| [beet-aizu__dual.cpp](beet-aizu__dual.cpp) | beet-aizu/library | specialized: minimal single-component utility type supporting only + and *, without full derivative tracking |  | [math/dual.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/math/dual.cpp) |
