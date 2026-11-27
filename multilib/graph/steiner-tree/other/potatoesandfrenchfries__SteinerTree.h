// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/SteinerTree.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Dreyfus--Wagner; folklore
 * Description: Minimum Steiner tree: cheapest connected subgraph containing the $k$ terminals \texttt{T}.
 * \texttt{d} is the all-pairs shortest path matrix (run FloydWarshall first; unreachable = large but
 * $<10^{17}$). \texttt{dp[mask][v]} = cheapest tree containing terminals \texttt{mask} and vertex $v$:
 * merge two subsets at $v$, then "slide" along shortest paths.
 * For sparse graphs replace the slide by Dijkstra per mask.
 * Time: O(3^k n + 2^k n^2)
 * Status: stress-tested
 */
#pragma once

ll steiner(const vector<vector<ll>>& d, const vi& T) {
	int n = sz(d), k = sz(T); const ll INF = 1e17;
	vector<vector<ll>> dp(1 << k, vector<ll>(n, INF));
	rep(i,0,k) dp[1 << i][T[i]] = 0;
	rep(m,1,1 << k) {
		rep(v,0,n) for (int s = (m-1) & m; s; s = (s-1) & m)
			dp[m][v] = min(dp[m][v], dp[s][v] + dp[m ^ s][v]);
		vector<ll> t = dp[m];
		rep(v,0,n) rep(u,0,n) t[v] = min(t[v], dp[m][u] + d[u][v]);
		dp[m] = t;
	}
	return dp[(1 << k) - 1][T[0]];
}
