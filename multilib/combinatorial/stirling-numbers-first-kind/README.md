# stirling-numbers-first-kind

combinatorial · 5 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes Stirling numbers of the first kind (signed or unsigned), i.e. the coefficients of rising/falling factorials, using formal power series: divide-and-conquer product trees with Taylor shifts, FPS powers, or log/exp. Use it to convert between ordinary powers and falling/rising factorials or to get a whole row/column of the table; typical costs are O(n log n) for a fixed-n row, O(n log^2 n) for fixed k, and O(nk) for the full DP.

Also called: stirling, stirling1, signed stirling, unsigned stirling, rising factorial coefficients, falling factorial coefficients

| file | source | scope | notes | original |
|---|---|---|---|---|
| [NyaanNyaan__fps-famous-series.hpp](NyaanNyaan__fps-famous-series.hpp) | NyaanNyaan/library | multi | also: bernoulli-numbers, partition-numbers, montmort-numbers | [fps/fps-famous-series.hpp](https://github.com/NyaanNyaan/library/blob/b3981adc80a800b2584980b01821324ea6c77183/fps/fps-famous-series.hpp) |
| [beet-aizu__stirling1st.cpp](beet-aizu__stirling1st.cpp) | beet-aizu/library | specialized: Stirling numbers of the first kind only, modulo a given modulus, via formal power series |  | [combinatorics/stirling1st.cpp](https://github.com/beet-aizu/library/blob/4f26a088ff995dd9fc2612dbbafef9b56bdb0c61/combinatorics/stirling1st.cpp) |
| [ei1333__stirling-first.hpp](ei1333__stirling-first.hpp) | ei1333/library | general |  | [math/fps/stirling-first.hpp](https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/fps/stirling-first.hpp) |
| [maspypy__stirling_number_1.hpp](maspypy__stirling_number_1.hpp) | maspypy/library | specialized: Stirling numbers of the first kind only, signed or unsigned, over a modular integer type |  | [seq/famous/stirling_number_1.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/stirling_number_1.hpp) |
| [maspypy__stirling_number_query.hpp](maspypy__stirling_number_query.hpp) | maspypy/library | multi | also: binomial-coefficients-mod-prime | [seq/famous/stirling_number_query.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/seq/famous/stirling_number_query.hpp) |
| [other/ShahjalalShohag__Stirling_Number_of_the_First_Kind_for_Fixed_k.cpp](other/ShahjalalShohag__Stirling_Number_of_the_First_Kind_for_Fixed_k.cpp) | ShahjalalShohag/code-library | specialized: fixed k (c(i,k) for all i < n), signed/unsigned first kind only, modulus 998244353 |  | [Number Theory/Stirling Number of the First Kind for Fixed k.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Stirling%20Number%20of%20the%20First%20Kind%20for%20Fixed%20k.cpp) |
| [other/ShahjalalShohag__Stirling_Number_of_the_First_Kind_for_Fixed_n.cpp](other/ShahjalalShohag__Stirling_Number_of_the_First_Kind_for_Fixed_n.cpp) | ShahjalalShohag/code-library | specialized: fixed n (c(n,i) for all i <= n), first kind only, modulus 998244353, NTT-friendly prime required |  | [Number Theory/Stirling Number of the First Kind for Fixed n.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Stirling%20Number%20of%20the%20First%20Kind%20for%20Fixed%20n.cpp) |
