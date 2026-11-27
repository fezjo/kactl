# carryless-convolution

combinatorial · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the convolution of two vectors under carryless mixed-radix addition (digits add independently modulo each radix, with no carrying); the binary case ns = (2,...,2) is subset/XOR convolution. Runs in near-linear time O(K · N log N) by coloring indices by digit-sum modulo K and multiplying in the NTT domain.

Also called: subset-convolution, xor-convolution, carryless-multiplication, mixed-radix-convolution, fast-subset-convolution, walsh-hadamard-transform

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__multivar_convolution.hpp](maspypy__multivar_convolution.hpp) | maspypy/library | general |  | [poly/multivar_convolution.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/multivar_convolution.hpp) |
| [other/potatoesandfrenchfries__SubsetTransforms.h](other/potatoesandfrenchfries__SubsetTransforms.h) | potatoesandfrenchfries/kactl (adds an algorithm kactl lacks) | multi | multi-purpose file, main folder: sum-over-subsets | [content/appendix/SubsetTransforms.h](https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/SubsetTransforms.h) |
