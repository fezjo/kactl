// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/nt/mobius_table.hpp
// Source: https://github.com/maspypy/library/blob/main/nt/mobius_table.hpp
#include "nt/zeta.hpp"

template <typename T>
vc<T> mobius_table(int N) {
  vc<T> mu(N + 1);
  if (1 <= N) mu[1] = T(1);
  divisor_mobius(mu);
  return mu;
}