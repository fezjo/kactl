// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/IntervalScheduling.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Interval scheduling on half-open intervals $[l,r)$.
 * \texttt{maxDisjoint}: the most pairwise disjoint intervals (greedy: earliest end first).
 * \texttt{weightedSchedule}: intervals $\{l,r,w\}$, maximum total weight of pairwise disjoint ones (DP).
 * Time: O(n \log n)
 * Status: stress-tested
 */
#pragma once

int maxDisjoint(vector<pii> v) {
	sort(all(v), [](pii a, pii b) { return a.second < b.second; });
	int cnt = 0, last = INT_MIN;
	for (auto [l, r] : v) if (l >= last) cnt++, last = r;
	return cnt;
}

ll weightedSchedule(vector<array<ll,3>> v) {
	sort(all(v), [](auto& a, auto& b) { return a[1] < b[1]; });
	int n = sz(v); vector<ll> rs(n), dp(n + 1);
	rep(i,0,n) rs[i] = v[i][1];
	rep(i,0,n) {
		int j = int(upper_bound(rs.begin(), rs.begin() + i, v[i][0]) - rs.begin());
		dp[i+1] = max(dp[i], dp[j] + v[i][2]);
	}
	return dp[n];
}
