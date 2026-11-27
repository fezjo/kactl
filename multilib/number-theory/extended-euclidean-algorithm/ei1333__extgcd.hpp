// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/math/number-theory/extgcd.hpp
#pragma once

template <typename T>
T extgcd(T a, T b, T& x, T& y) {
  T d = a;
  if (b != 0) {
    d = extgcd(b, a % b, y, x);
    y -= (a / b) * x;
  } else {
    x = 1;
    y = 0;
  }
  return d;
}
