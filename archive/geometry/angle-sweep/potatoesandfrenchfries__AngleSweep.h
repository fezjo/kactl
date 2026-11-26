// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/AngleSweep.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Angle sweep. Given points relative to a centre (none equal to it), returns the most points
 * in a closed half-plane whose boundary passes through the centre (an angular window of $180^\circ$).
 * Sort by angle with an exact cross-product comparator, then two pointers around the circle.
 * For another window width compare with a rotated vector (see Angle.h); for circular problems the same
 * "index $j \bmod n$, stop at $i+n$" pattern works. Coordinates up to $10^9$.
 * Time: O(n \log n)
 * Status: stress-tested
 */
#pragma once

int maxInHalfPlane(vector<pair<ll,ll>> p) {
	auto half = [](pair<ll,ll> a) { return a.second < 0 || (a.second == 0 && a.first < 0); };
	auto cross = [](pair<ll,ll> a, pair<ll,ll> b) { return a.first * b.second - a.second * b.first; };
	sort(all(p), [&](auto a, auto b) {
		if (half(a) != half(b)) return half(a) < half(b);
		return cross(a, b) > 0;
	});
	int n = sz(p), best = 0, j = 0;
	rep(i,0,n) {
		j = max(j, i);
		while (j < i + n && cross(p[i], p[j % n]) >= 0) j++;
		best = max(best, j - i);
	}
	return best;
}
