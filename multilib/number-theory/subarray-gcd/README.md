# subarray-gcd

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts how many subarrays of an integer array have each distinct GCD value. It keeps the O(log V) distinct GCDs of subarrays ending at every index in a map, giving O(n log V) total time and O(1) lookup of any count.

Also called: gcd-subarray, subarray-gcd-counts, count-subarrays-with-gcd, distinct-subarray-gcds, number-of-subarrays-with-gcd, gcd-counts

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Logarithmic_Subarray_Aggregator.cpp](other/ShahjalalShohag__Logarithmic_Subarray_Aggregator.cpp) | ShahjalalShohag/code-library | specialized: gcd only; counts of subarrays per gcd value |  | [Miscellaneous/Logarithmic Subarray Aggregator.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Logarithmic%20Subarray%20Aggregator.cpp) |
