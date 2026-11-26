// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/numerical/XorBasis.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-05
 * License: CC0
 * Source: folklore
 * Description: Basis of the span under XOR of non-negative integers.
 *  add returns false if x was already in the span.
 *  The span has $2^k$ elements, where k is the number of successful adds.
 * Time: $O(\log x)$ per operation.
 * Status: stress-tested
 */
#pragma once

struct XorBasis {
	array<ll, 63> b{}; // b[i] has highest set bit i
	bool add(ll x) {
		for (int i = 62; i >= 0; i--) if (x >> i & 1) {
			if (!b[i]) { b[i] = x; return true; }
			x ^= b[i];
		}
		return false;
	}
	ll maxXor() {
		ll r = 0;
		for (int i = 62; i >= 0; i--) r = max(r, r ^ b[i]);
		return r;
	}
};
