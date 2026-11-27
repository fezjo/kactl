# lattice-point-count

number-theory · 1 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Counts integer lattice points in a convex region given by linear inequalities, e.g. the number of non-negative pairs (x,y) with a*x + b*y <= c, in O(log) time using a Euclidean-style floor-sum recursion. A halfplane variant handles bounded convex polygons by summing floor sums over piecewise-linear upper/lower envelopes.

Also called: count lattice points in triangle, floor sum, lattice points convex polygon, ax+by<=c count, triangle integer points, euclidean floor sum count

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__lattice_point_count.hpp](maspypy__lattice_point_count.hpp) | maspypy/library | specialized: two-dimensional lattice points in a bounded convex region described by halfplanes ax+by<=c |  | [convex/lattice_point_count.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/lattice_point_count.hpp) |
| [other/ShahjalalShohag__Number_of_Nonnegative_Integer_Solutions_to_ax+by_less_than_or_equal_to_c.cpp](other/ShahjalalShohag__Number_of_Nonnegative_Integer_Solutions_to_ax+by_less_than_or_equal_to_c.cpp) | ShahjalalShohag/code-library | specialized: nonnegative lattice points only; requires a>0 and b>0 (asserts on zero coefficients) |  | [Number Theory/Number of Nonnegative Integer Solutions to ax+by less than or equal to c.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Number%20of%20Nonnegative%20Integer%20Solutions%20to%20ax+by%20less%20than%20or%20equal%20to%20c.cpp) |
| [other/ShahjalalShohag__Number_of_ax_p_in_a_Range.cpp](other/ShahjalalShohag__Number_of_ax_p_in_a_Range.cpp) | ShahjalalShohag/code-library | specialized: counts lattice points and modular residues in ranges; requires positive coefficients and positive modulus |  | [Number Theory/Number of ax%p in a Range.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Number%20of%20ax%p%20in%20a%20Range.cpp) |
| [other/bqi343__ModSum.h](other/bqi343__ModSum.h) | bqi343/cp-notebook | multi | also: floor-sum, mod-sum-of-linear | [Implementations/content/number-theory (11.1)/Modular Arithmetic/ModSum.h](https://github.com/bqi343/cp-notebook/blob/292c614b7b83c355b188234966b3b336bc009f16/Implementations/content/number-theory%20(11.1)/Modular%20Arithmetic/ModSum.h) |
