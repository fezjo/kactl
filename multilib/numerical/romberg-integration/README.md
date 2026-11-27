# romberg-integration

numerical · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Romberg integration computes a definite integral by repeatedly applying the trapezoidal rule with halved step size and combining estimates via Richardson extrapolation until successive results converge within eps. Use it for smooth functions needing high accuracy; each level doubles function evaluations, so convergence is very fast (error dropping roughly quadratically per level).

Also called: romberg, romberg integral, richardson extrapolation integration, numerical integration, trapezoidal rule refinement

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Integration__Romberg_.cpp](other/ShahjalalShohag__Integration__Romberg_.cpp) | ShahjalalShohag/code-library | general |  | [Math/Integration (Romberg).cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Integration%20(Romberg).cpp) |
