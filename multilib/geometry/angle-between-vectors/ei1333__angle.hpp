// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/angle.hpp
#pragma once

#include <algorithm>
#include <cmath>

#include "point.hpp"

namespace geometry {
Real radian_to_degree(const Real& theta) { return theta * 180.0 / PI; }

Real degree_to_radian(const Real& deg) { return deg * PI / 180.0; }

// smaller angle of the a-b-c
Real get_smaller_angle(const Point& a, const Point& b, const Point& c) {
  const Point v(a - b), w(c - b);
  auto alpha = std::atan2(std::imag(v), std::real(v));
  auto beta = std::atan2(std::imag(w), std::real(w));
  if (alpha > beta) std::swap(alpha, beta);
  Real theta = (beta - alpha);
  return std::min(theta, 2 * PI - theta);
}
}  // namespace geometry
