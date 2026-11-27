// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/distance_ss.hpp
#pragma once

#include <algorithm>

#include "distance_sp.hpp"
#include "is_intersect_ss.hpp"
#include "segment.hpp"

namespace geometry {
// http://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=CGL_2_D
Real distance_ss(const Segment& a, const Segment& b) {
  if (is_intersect_ss(a, b)) return 0;
  return std::min({distance_sp(a, b.a), distance_sp(a, b.b),
                   distance_sp(b, a.a), distance_sp(b, a.b)});
}
}  // namespace geometry
