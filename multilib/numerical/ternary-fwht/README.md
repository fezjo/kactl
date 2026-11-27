# ternary-fwht

numerical · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

A Fast Walsh-Hadamard Transform over the ternary (base-3) group, using a cube root of unity in a finite field; provides forward/inverse transforms, ternary convolution and pointwise powers. Runs in O(M log_3 M) for array size M = 3^BIT, and is used for convolution over ternary/XOR-like groups.

Also called: fwht, walsh hadamard transform, ternary convolution, hadamard transform, walsh-hadamard, ternary transform

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__bitwise_transform.hpp](maspypy__bitwise_transform.hpp) | maspypy/library | multi | multi-purpose file, main folder: sum-over-subsets | [setfunc/bitwise_transform.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/bitwise_transform.hpp) |
| [other/ShahjalalShohag__FWHT_in_Ternary_Base.cpp](other/ShahjalalShohag__FWHT_in_Ternary_Base.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 1000000007, fixed dimension BIT=11 (M=177147), requires mod+1 divisible by 3 |  | [Math/FWHT in Ternary Base.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/FWHT%20in%20Ternary%20Base.cpp) |
