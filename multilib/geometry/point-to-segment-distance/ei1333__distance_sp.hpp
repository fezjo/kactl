// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/distance_sp.hpp
#pragma once

#include <algorithm>

#include "is_intersect_sp.hpp"
#include "point.hpp"
#include "projection.hpp"
#include "segment.hpp"

namespace geometry {
Real distance_sp(const Segment& s, const Point& p) {
  Point r = projection(s, p);
  if (is_intersect_sp(s, r)) return std::abs(r - p);
  return std::min(std::abs(s.a - p), std::abs(s.b - p));
}
}  // namespace geometry
