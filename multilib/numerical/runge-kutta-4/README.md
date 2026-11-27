# runge-kutta-4

numerical · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

The classical fourth-order Runge-Kutta method (RK4) numerically solves ordinary differential equations dx/dt = f(t,x), or a system of them, by advancing in fixed-size steps with four derivative evaluations per step; use it as a simple, accurate integrator for physics simulations and other ODE problems. Its local truncation error is O(h^5) and global error O(h^4), so halving the step size cuts the global error roughly 16-fold at the cost of twice as many steps.

Also called: rk4, runge-kutta, runge-kutta-method, fourth-order-runge-kutta, classical-runge-kutta, ode-solver

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__RungeKutta4.h](other/SathvikKuthuru__RungeKutta4.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | general |  | [content/numerical/RungeKutta4.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/numerical/RungeKutta4.h) |
| [other/spaghetti-source__ODE_dormand_prince.cc](other/spaghetti-source__ODE_dormand_prince.cc) | spaghetti-source/algorithm | multi | multi-purpose file, main folder: dormand-prince | [numeric/ODE_dormand_prince.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/ODE_dormand_prince.cc) |
| [other/spaghetti-source__ODE_runge_kutta.cc](other/spaghetti-source__ODE_runge_kutta.cc) | spaghetti-source/algorithm | multi | also: euler-method | [numeric/ODE_runge_kutta.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/numeric/ODE_runge_kutta.cc) |
