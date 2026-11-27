# binomial-coefficient-sum

combinatorial · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Given a multiset of integers a, computes S(k) = sum_i C(a_i, k) for every k up to n at once by factorial-weighting the frequency counts of the a_i and convolving with reversed inverse factorials via FFT/NTT, then rescaling. Runs in O(n log n); used for counting problems such as summing binomial coefficients of tree subtree sizes (AGC005 F).

Also called: sum-of-binomial-coefficients, binomial-sum, binomial-sum-convolution, factorial-weighted-convolution, egf-convolution, binomial-transform-convolution

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Sum_of_C_a_i___k__for_each_k_from_1_to_n.cpp](other/ShahjalalShohag__Sum_of_C_a_i___k__for_each_k_from_1_to_n.cpp) | ShahjalalShohag/code-library | specialized: fixed modulus 924844033; counts of binomial coefficients over a multiset of integers |  | [Number Theory/Sum of C(a(i), k) for each k from 1 to n.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Sum%20of%20C(a(i),%20k)%20for%20each%20k%20from%201%20to%20n.cpp) |
