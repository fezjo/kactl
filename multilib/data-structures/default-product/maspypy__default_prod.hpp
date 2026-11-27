// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/alg/default_prod.hpp
// Source: https://github.com/maspypy/library/blob/main/alg/default_prod.hpp
template <class Monoid>
struct DefaultUnitProd {
  using X = typename Monoid::value_type;
  static constexpr bool unit_only = true;
  X operator()(long long, long long) const { return Monoid::id(); }
};
