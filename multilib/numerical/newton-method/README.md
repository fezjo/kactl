# newton-method

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Newton's method for solving a system of nonlinear equations: at each step it builds the Jacobian at the current point, inverts it, and updates x <- x - J^{-1} f(x), converging quadratically near a root. Use for small dense systems where the Jacobian is available; each iteration costs O(n^3) for the matrix inversion.

Also called: newton-raphson, newton-iteration, nonlinear-solver, nonlinear-system-solver, jacobian-method

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/SathvikKuthuru__NewtonsMethod.h](other/SathvikKuthuru__NewtonsMethod.h) | SathvikKuthuru/CatalanHackpack (adds an algorithm kactl lacks) | general |  | [content/numerical/NewtonsMethod.h](https://github.com/SathvikKuthuru/CatalanHackpack/blob/7e61b05a975b5eb660e25ed3c4c1b6f96db8e5d8/content/numerical/NewtonsMethod.h) |
