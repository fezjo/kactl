// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/cross_point_cs.hpp
#pragma once

#include <algorithm>

#include "circle.hpp"
#include "cross_point_cl.hpp"
#include "is_intersect_cs.hpp"
#include "point.hpp"
#include "segment.hpp"

namespace geometry {
Points cross_point_cs(const Circle& c, const Segment& s) {
  int num = is_intersect_cs(c, s);
  if (num == 0) return {};
  if (num == 2) return cross_point_cl(c, s);
  auto ret = cross_point_cl(c, s);
  if (dot(s.a - ret[0], s.b - ret[0]) > 0) std::swap(ret[0], ret[1]);
  return {ret[0]};
}
}  // namespace geometry
