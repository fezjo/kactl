// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/lcm_convolution.hpp
// Source: https://github.com/maspypy/library/blob/main/nt/lcm_convolution.hpp
#include "nt/zeta.hpp"

template <typename T>
vc<T> lcm_convolution(vc<T> A, vc<T>& B) {
  assert(len(A) == len(B));
  divisor_zeta(A);
  divisor_zeta(B);
  FOR(i, len(A)) A[i] *= B[i];
  divisor_mobius(A);
  return A;
}
