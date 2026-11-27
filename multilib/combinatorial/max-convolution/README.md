# max-convolution

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the max-plus convolution C[k] = max over i of (A[i] + B[k-i]) in linear time when the inputs have monotone differences (convex or concave sequences), by merging their consecutive differences with two pointers; a divide-and-conquer monotone variant handles one concave input. Use it to speed up DP transitions with Monge/convexity structure; it runs in O(n + m).

Also called: max-plus-convolution, max convolution, Minkowski sum of sequences, convex sequence convolution, concave sequence convolution, linear-time max convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__maxplus_convolution.hpp](maspypy__maxplus_convolution.hpp) | maspypy/library | specialized: at least one input sequence must be concave (concave-concave or arbitrary-concave); generic weight type with -infty sentinel |  | [convex/maxplus_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/maxplus_convolution.hpp) |
| [other/ShahjalalShohag__Max_Convolution_between_Convex_Funtions.cpp](other/ShahjalalShohag__Max_Convolution_between_Convex_Funtions.cpp) | ShahjalalShohag/code-library | specialized: convex sequences only (max-plus convolution of convex functions) |  | [Math/Max Convolution between Convex Funtions.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Max%20Convolution%20between%20Convex%20Funtions.cpp) |
