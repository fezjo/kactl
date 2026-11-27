# maximal-rectangle

various · 0 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds the largest all-zero (or all-one) rectangle in a binary matrix in O(R*C) by treating each row as a histogram of consecutive equal values and running a monotonic-stack largest-rectangle pass. Use when you need the maximum-area uniform subrectangle of a binary grid.

Also called: largest rectangle in histogram, largest rectangle in binary matrix, maximum subrectangle, largest all-zero rectangle, maximal rectangle in histogram, histogram largest rectangle

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/indy256__MaximumZeroSubmatrix.java](other/indy256__MaximumZeroSubmatrix.java) | indy256/codelibrary | specialized: binary (0/1) matrices only; maximum-area all-zero rectangle |  | [java/misc/MaximumZeroSubmatrix.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/misc/MaximumZeroSubmatrix.java) |
| [other/indy256__max_zero_sub_matrix.cpp](other/indy256__max_zero_sub_matrix.cpp) | indy256/codelibrary | specialized: binary 0/1 matrix, largest all-zero rectangle only |  | [cpp/misc/max_zero_sub_matrix.cpp](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/cpp/misc/max_zero_sub_matrix.cpp) |
