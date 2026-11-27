// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/ds/dummy_data_structure.hpp
// Source: https://github.com/maspypy/library/blob/main/ds/dummy_data_structure.hpp
#include "alg/monoid/dummy.hpp"

struct Dummy_Data_Structure {
  using MX = Monoid_Dummy;
  using T = typename MX::value_type;
  void build(const vc<T>& A) {}
};