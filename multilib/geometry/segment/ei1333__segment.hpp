// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/geometry/segment.hpp
#pragma once

#include <vector>

#include "line.hpp"

namespace geometry {
struct Segment : Line {
  Segment() = default;

  using Line::Line;
};

using Segments = std::vector<Segment>;
}  // namespace geometry
