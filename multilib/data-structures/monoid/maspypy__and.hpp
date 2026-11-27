// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/and.hpp
// Source: https://github.com/maspypy/library/blob/main/alg/monoid/and.hpp

template <typename X>
struct Monoid_And {
  using value_type = X;
  static X op(X x, X y) { return x & y; }
  static constexpr X id() { return X(-1); };
  static constexpr bool commute = true;
};
