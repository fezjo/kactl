# permanent

combinatorial · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Computes the permanent of an n×n matrix using Ryser's inclusion-exclusion formula in O(n·2^n) time and O(n) extra space. Used to sum products over all permutations, e.g. counting weighted perfect matchings in a bipartite graph.

Also called: ryser-formula, matrix-permanent, ryser-permanent, permanent-of-matrix, count-perfect-matchings, permanent-inclusion-exclusion

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/ShahjalalShohag__Permanent_of_a_Matrix.cpp](other/ShahjalalShohag__Permanent_of_a_Matrix.cpp) | ShahjalalShohag/code-library | specialized: n <= 20, integer entries, no modulus (long long) |  | [Math/Permanent of a Matrix.cpp](https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Math/Permanent%20of%20a%20Matrix.cpp) |
| [other/spaghetti-source__permanent.cc](other/spaghetti-source__permanent.cc) | spaghetti-source/algorithm | general |  | [math/permanent.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/math/permanent.cc) |
