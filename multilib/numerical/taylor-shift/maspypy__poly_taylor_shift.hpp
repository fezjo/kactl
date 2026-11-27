// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/poly_taylor_shift.hpp
// Source: https://github.com/maspypy/library/blob/main/poly/poly_taylor_shift.hpp

#include "mod/power_table.hpp"
#include "poly/convolution.hpp"

// f(x) -> f(x+c)
template <typename mint>
vc<mint> poly_taylor_shift(vc<mint> f, mint c) {
  if (c == mint(0)) return f;
  ll N = len(f);
  FOR(i, N) f[i] *= fact<mint>(i);
  auto b = power_table_1<mint>(c, N);
  FOR(i, N) b[i] *= fact_inv<mint>(i);
  reverse(all(f));
  f = convolution(f, b);
  f.resize(N);
  reverse(all(f));
  FOR(i, N) f[i] *= fact_inv<mint>(i);
  return f;
}
