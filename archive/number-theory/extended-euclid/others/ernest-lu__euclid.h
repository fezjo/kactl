// Source: https://github.com/ernest-lu/icpc-notebook/blob/b52d17a0164edbae73abb9824a8a7946f7ed2e4e/content/number-theory/euclid.h
/**
 * Author: Jiangly
 * Date: 2024-09-15
 * Source: predates tinyKACTL
 * Description: Extended GCD
 */
#pragma once

array<int, 3> exgcd(int a, int b) {
  if (b == 0) {
    return {a, 1, 0};
  }
  auto [g, x, y] = exgcd(b, a % b);
  return {g, y, x - a / b * y};
}
