// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/poly/sum_of_C_negative.hpp
// Source: https://github.com/maspypy/library/blob/main/poly/sum_of_C_negative.hpp
#include "ds/sliding_window_aggregation.hpp"
#include "alg/monoid/mul.hpp"

// calculate [x^N] f(x)(1-x)^{-K} in O(deg(f)+K).
template <typename mint>
mint sum_of_C_negative(ll N, ll K, vc<mint>& f) {
  assert(K >= 0);
  if (N < 0) return mint(1);
  if (K == 0) { return (N < len(f) ? f[N] : mint(0)); }
  K -= 1;
  Sliding_Window_Aggregation<Monoid_Mul<mint>> seg;
  FOR(i, K) seg.push(N + K - i);
  mint ANS = 0;
  FOR(i, len(f)) {
    ANS += f[i] * seg.prod();
    seg.push(N - i);
    seg.pop();
  }
  return ANS * fact_inv<mint>(K);
}
