// Source: https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/geo/projection.hpp
// Source: https://github.com/maspypy/library/blob/main/geo/projection.hpp

#include "geo/base.hpp"

template <typename REAL, typename T, typename U>
Point<REAL> projection(Point<T> P, Line<U> L) {
  REAL t = REAL(L.eval(P)) / (L.a * L.a + L.b * L.b);
  REAL x = P.x - t * L.a;
  REAL y = P.y - t * L.b;
  return Point<REAL>(x, y);
};
