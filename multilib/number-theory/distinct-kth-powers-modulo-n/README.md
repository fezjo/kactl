# distinct-kth-powers-modulo-n

number-theory · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Counts the number of distinct values of a^k mod n over all integers a (the size of the image of the k-th power map on Z/nZ). It factors n by trial division and multiplies per-prime-power counts derived from Euler's totient and gcd, with a special branch for p=2; assuming n is already factored the per-prime work is O(log^2 n), otherwise factoring costs O(sqrt(n)).

Also called: k-th power residues, power residue count, count distinct powers mod n, number of kth powers modulo n, distinct kth powers mod n

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Number_of_Distinct_Kth_Powers_Modulo_n.cpp](other/ShahjalalShohag__Number_of_Distinct_Kth_Powers_Modulo_n.cpp) | ShahjalalShohag/code-library | specialized: counts distinct k-th power residues modulo n; assumes integer k >= 0 and n factored by trial division |  | [Number Theory/Number of Distinct Kth Powers Modulo n.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Number%20Theory/Number%20of%20Distinct%20Kth%20Powers%20Modulo%20n.cpp) |
