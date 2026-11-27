// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/monoid/dummy.hpp
// Source: https://github.com/maspypy/library/blob/main/alg/monoid/dummy.hpp
struct Monoid_Dummy {
  using value_type = char;
  static constexpr bool commute = true;
  static value_type op(value_type, value_type) { return 0; }
  static value_type id() { return 0; }
};
