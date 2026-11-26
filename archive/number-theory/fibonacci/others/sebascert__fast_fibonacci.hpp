// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/math/fast_fibonacci.hpp
/**
 * Lines: [7,14]
 */
#pragma once
#include "template.hpp"

const int mod = 1e9 + 7;

ii fib(lli n) {
	if(n == 0) return {0, 1};
	auto [f0, f1] = fib(n / 2);
	int x = f0 * (2 * f1 - f0 + mod) % mod, y = (f0 * f0 + f1 * f1) % mod;
	return n & 1 ? (ii){y, (x + y) % mod} : (ii){x, y};
}
