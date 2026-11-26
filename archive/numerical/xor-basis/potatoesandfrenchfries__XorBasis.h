// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/numerical/XorBasis.h
/**
 * Author: Kanish H R
 * Date: 2026-10-13
 * License: CC0
 * Source: folklore
 * Description: Linear basis of a set of integers over $\mathbb F_2$ (XOR as addition).
 * \texttt{insert(x)} returns true iff $x$ was independent of the basis so far.
 * \texttt{has(x)} tests if $x$ is the XOR of some subset, and \texttt{best(x)} is the
 * maximum of $x \oplus s$ over all $s$ in the span (use \texttt{best(0)} for the maximum subset XOR).
 * The span has $2^{\text{rank}}$ elements.
 * Time: O(64) per operation
 * Status: stress-tested
 */
#pragma once

typedef unsigned long long ull;
struct XorBasis {
	ull b[64] = {}; // b[i] is 0 or has top bit i
	bool insert(ull x) {
		for (int i = 64; i--;) if (x >> i & 1) {
			if (!b[i]) return b[i] = x, 1;
			x ^= b[i];
		}
		return 0;
	}
	bool has(ull x) {
		for (int i = 64; i--;) if (x >> i & 1) {
			if (!b[i]) return 0;
			x ^= b[i];
		}
		return 1;
	}
	ull best(ull x) {
		for (int i = 64; i--;) x = max(x, x ^ b[i]);
		return x;
	}
};
