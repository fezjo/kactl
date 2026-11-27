// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/setfunc/or_convolution.hpp
// Source: https://github.com/maspypy/library/blob/main/setfunc/or_convolution.hpp
#include "setfunc/zeta.hpp"
template <typename T>
vc<T> or_convolution(vc<T> A, vc<T> B) {
  subset_zeta(A);
  subset_zeta(B);
  FOR(i, len(A)) A[i] *= B[i];
  subset_mobius(A);
  return A;
}
