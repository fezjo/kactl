// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/is_intersect_ls.hpp
#pragma once

#include "base.hpp"
#include "line.hpp"
#include "point.hpp"
#include "segment.hpp"

namespace geometry {
bool is_intersect_ls(const Line& l, const Segment& s) {
  return sign(cross(l.b - l.a, s.a - l.a)) *
             sign(cross(l.b - l.a, s.b - l.a)) <=
         0;
}
}  // namespace geometry
