// Source: https://github.com/shino16/kactl/blob/a4ec166ec337354d0a2c43f9024402f76c44521f/content/number-theory/euclid.shino16.hpp
/**
 * Author: Masato Shinokawa
 * Description: Returns $(g, x, y)$ with $ax + by = g$, $0 \leq x < |b|/g$
 */

template <class T>
tuple<T, T, T> extgcd(T a0, T b0) {
  // a - a0 x - b0 y = 0
  // b - a0 u - b0 v = 0
  T a = a0, b = b0;
  T x = 1, u = 0;
  while (b) {
    T q = a / b;
    swap(a -= q * b, b);
    swap(x -= q * u, u);
  }
  if (a < 0) a = -a, x = -x;
  if (x < 0) x += abs(b0) / a;
  T y = b0 ? (a - (__int128_t)a0 * x) / b0 : 0;
  return {a, x, y};
}
