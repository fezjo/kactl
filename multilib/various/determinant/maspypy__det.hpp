// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/linalg/bitset/det.hpp
// Source: https://github.com/maspypy/library/blob/main/linalg/bitset/det.hpp
#include "ds/bit_array.hpp"

template <typename BS>
bool det(vc<BS> A) {
  int N = len(A);
  FOR(i, N) {
    FOR(k, i + 1, N) if (A[k][i]) {
      swap(A[k], A[i]);
      break;
    }
    if (!A[i][i]) return 0;
    FOR(k, i + 1, N) {
      if (A[k][i]) { A[k] ^= A[i]; }
    }
  }
  return 1;
}