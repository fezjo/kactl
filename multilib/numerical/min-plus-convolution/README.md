# min-plus-convolution

numerical · 4 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Min-plus (tropical) convolution computes C[k] = min_i (A[i] + B[k-i]) for two sequences, usually with convexity (or negated concave) constraints; the max-plus variant is the same operation with negated inputs. Use it to accelerate DP transitions and similar sequence operations, running in O(n+m) when both sequences are convex and O(n log n) or O(n+m) when only one operand is convex.

Also called: tropical convolution, max-plus convolution, convex convolution, concave convolution, Minkowski sum of sequences

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__concave-min-plus-convolution.hpp](NyaanNyaan__concave-min-plus-convolution.hpp) | NyaanNyaan/library | specialized: first sequence convex (or concave for the max variant), second sequence arbitrary; row minima via monotone minima |  | [dp/concave-min-plus-convolution.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/dp/concave-min-plus-convolution.hpp) |
| [ei1333__min-plus-convolution-concave-arbitary.hpp](ei1333__min-plus-convolution-concave-arbitary.hpp) | ei1333/library | specialized: concave sequences only, arbitrary lengths; min-plus convolution |  | [dp/min-plus-convolution-concave-arbitary.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/min-plus-convolution-concave-arbitary.hpp) |
| [ei1333__min-plus-convolution-convex-arbitary.hpp](ei1333__min-plus-convolution-convex-arbitary.hpp) | ei1333/library | specialized: first sequence convex, second sequence arbitrary; solved with SMAWK on a totally monotone matrix |  | [dp/min-plus-convolution-convex-arbitary.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/dp/min-plus-convolution-convex-arbitary.hpp) |
| [maspypy__minplus_convolution.hpp](maspypy__minplus_convolution.hpp) | maspypy/library | specialized: at least one operand must be convex (convex-convex O(n+m), arbitrary-convex O(n log n)) |  | [convex/minplus_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/convex/minplus_convolution.hpp) |
| [other/ShahjalalShohag__Min_Plus_Convolution__Convex_and_Convex_.cpp](other/ShahjalalShohag__Min_Plus_Convolution__Convex_and_Convex_.cpp) | ShahjalalShohag/code-library | specialized: both operands must be convex integer sequences (convex-convex case) |  | [Miscellaneous/Min Plus Convolution (Convex and Convex).cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Min%20Plus%20Convolution%20(Convex%20and%20Convex).cpp) |
