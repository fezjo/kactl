// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/circle.hpp
#pragma once

#include <vector>

#include "point.hpp"

namespace geometry {
struct Circle {
  Point p;
  Real r{};

  Circle() = default;

  Circle(const Point& p, const Real& r) : p(p), r(r) {}
};

using Circles = std::vector<Circle>;
}  // namespace geometry
