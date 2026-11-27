# formal-power-series-differential-equation

numerical · 1 at the top level (kactl / tier 1) · 0 in `other/` (tier 2)

Solves the formal power series equation f' = g(f) with a given initial value f(0) modulo x^n, using Newton (doubling) iteration that repeatedly applies FPS integral, exp and inverse. Runs in O(M(n) log n) time where M(n) is the cost of polynomial multiplication. Use it when the coefficients of such an ODE-defined generating function are needed.

Also called: differential-equation, fps-differential-equation, ordinary-differential-equation, formal-power-series-ode, newton-iteration-differential-equation, doubling-ode-power-series

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__differential-equation.hpp](NyaanNyaan__differential-equation.hpp) | NyaanNyaan/library | general |  | [fps/differential-equation.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/differential-equation.hpp) |
