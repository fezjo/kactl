// Source: https://github.com/IvanRenison/kactlpp/blob/37f297f4f5ab0bdff19a6067c9b88cbaf7f78df7/content/various/IntervalCover.h
/**
 * Author: Johan Sannemo
 * License: CC0
 * Description: Compute indices of smallest set of intervals covering another interval.
 * Intervals should be [inclusive, exclusive). To support [inclusive, inclusive],
 * change (A) to add \texttt{|| R.empty()}. Returns empty set on failure (or if G is empty).
 * Time: O(N \log N)
 * Status: Tested on kattis:intervalcover
 */
#pragma once

template<class T>
vi cover(pair<T, T> G, vector<pair<T, T>> I) {
	vi S(SZ(I)), R;
	iota(ALL(S), 0);
	sort(ALL(S), [&](ll a, ll b) { return I[a] < I[b]; });
	T cur = G.fst;
	ll at = 0;
	while (cur < G.snd) { // (A)
		pair<T, ll> mx = {cur, -1};
		while (at < SZ(I) && I[S[at]].fst <= cur) {
			mx = max(mx, {I[S[at]].snd, S[at]});
			at++;
		}
		if (mx.snd == -1) return {};
		cur = mx.fst;
		R.pb(mx.snd);
	}
	return R;
}
