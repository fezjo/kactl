// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/MaxSubarray.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Kadane's algorithm
 * Description: Maximum sum non-empty contiguous subarray. Returns $\{$sum, l, r$\}$ for the half-open
 * range $[l,r)$. For the minimum, negate the input. For the circular version use
 * max(this, total $-$ min subarray) unless everything is negative.
 * Time: O(n)
 * Status: stress-tested
 */
#pragma once

array<ll,3> maxSubarray(const vi& a) {
	ll best = LLONG_MIN, cur = 0; int s = 0, l = 0, r = 0;
	rep(i,0,sz(a)) {
		if (cur <= 0) cur = 0, s = i;
		cur += a[i];
		if (cur > best) best = cur, l = s, r = i + 1;
	}
	return {best, l, r};
}
