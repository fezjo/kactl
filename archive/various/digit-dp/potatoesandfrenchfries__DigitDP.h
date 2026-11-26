// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/DigitDP.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Digit DP template: count $x \in [0,N]$ whose digit sum is exactly $S$.
 * State = (position, \emph{your property state}, tight). Memoise only the non-tight states.
 * For $[L,R]$ use \texttt{f(R)-f(L-1)}. If the property cares about leading zeros
 * (e.g.\ "no two equal adjacent digits", length) add a \texttt{started} flag to the state.
 * Time: O(\text{digits} \cdot S \cdot 10)
 * Status: stress-tested
 */
#pragma once

ll digitSum(ll N, int S) {
	string d = to_string(N); int n = sz(d);
	vector<vector<ll>> memo(n + 1, vector<ll>(S + 1, -1));
	auto go = [&](auto&& self, int pos, int sum, bool tight) -> ll {
		if (sum > S) return 0;
		if (pos == n) return sum == S;
		if (!tight && memo[pos][sum] >= 0) return memo[pos][sum];
		ll r = 0; int lim = tight ? d[pos] - '0' : 9;
		rep(c,0,lim+1) r += self(self, pos + 1, sum + c, tight && c == lim);
		if (!tight) memo[pos][sum] = r;
		return r;
	};
	return go(go, 0, 0, true);
}
