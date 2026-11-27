# matrix-chain-multiplication

combinatorial · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Finds the parenthesization of a chain of matrices that minimizes the number of scalar multiplications, given the sequence of dimensions. Use it to pick an optimal multiplication order; the classic interval DP is O(n³), with bridge/pairing-heap speedups reaching O(n²) and O(n log n).

Also called: matrix chain order, optimal matrix parenthesization, chain matrix multiplication, matrix multiplication ordering, mcm

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/dacin21__matrix_chain.cpp](other/dacin21__matrix_chain.cpp) | dacin21/dacin21_codebook | general |  | [dp/matrix_chain.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/matrix_chain.cpp) |
| [other/dacin21__matrix_chain_faster.cpp](other/dacin21__matrix_chain_faster.cpp) | dacin21/dacin21_codebook | general |  | [dp/matrix_chain_faster.cpp](https://github.com/dacin21/dacin21_codebook/blob/87ebbeddab3f09fbfe8e52366458ffbc1b342da4/dp/matrix_chain_faster.cpp) |
| [other/indy256__MatrixChainMultiply.java](other/indy256__MatrixChainMultiply.java) | indy256/codelibrary | general |  | [java/dp/MatrixChainMultiply.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/dp/MatrixChainMultiply.java) |
