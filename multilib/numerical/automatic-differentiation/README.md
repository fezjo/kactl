# automatic-differentiation

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A dual-number type a + ε·b (with ε² = 0) that overloads arithmetic and elementary functions (pow, sqrt, exp, sin, cos, tan, log), so evaluating f at x + ε yields f'(x). Use it to compute exact first-order derivatives without symbolic differentiation or finite differences; each operation costs O(1), the same as evaluating f itself.

Also called: dual-numbers, dual-number, autodiff, forward-mode-automatic-differentiation, derivative, automatic-derivatives

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__dual_number.cc](other/spaghetti-source__dual_number.cc) | spaghetti-source/algorithm | specialized: first-order derivatives of double-valued functions; fixed set of elementary functions only |  | [numeric/dual_number.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/dual_number.cc) |
