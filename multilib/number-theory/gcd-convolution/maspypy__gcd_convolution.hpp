// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/gcd_convolution.hpp
// Source: https://github.com/maspypy/library/blob/main/nt/gcd_convolution.hpp
#include "nt/zeta.hpp"

template <typename T>
vc<T> gcd_convolution(vc<T> A, vc<T>& B) {
  assert(len(A) == len(B));
  multiple_zeta(A);
  multiple_zeta(B);
  FOR(i, len(A)) A[i] *= B[i];
  multiple_mobius(A);
  return A;
}
