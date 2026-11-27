# dormand-prince

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Numerically integrates an ordinary differential equation dx/dt = f(t,x) using the adaptive Dormand-Prince embedded Runge-Kutta 5(4) method (the scheme behind MATLAB's ode45), used for non-stiff ODEs such as physics simulations. Each step costs a constant 7 derivative evaluations and uses the embedded 4th/5th-order error estimate to grow or shrink the step size, giving global error O(h^4).

Also called: ode45, rk45, adaptive-runge-kutta, dormand-prince-rk45, rk5, ode-solver

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__ODE_dormand_prince.cc](other/spaghetti-source__ODE_dormand_prince.cc) | spaghetti-source/algorithm | multi | also: runge-kutta-method, euler-method | [numeric/ODE_dormand_prince.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/ODE_dormand_prince.cc) |
