// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/KShortestWalks.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore (Dijkstra where each node may be popped $k$ times)
 * Description: Lengths of the $k$ shortest \emph{walks} (repeated nodes allowed) from \texttt{s} to \texttt{t},
 * in nondecreasing order; fewer if there are fewer walks. \texttt{g[u]} = list of (v, w), $w \ge 0$.
 * If $s = t$ the empty walk counts. For $k$ shortest \emph{simple} paths use Yen's algorithm.
 * Time: O(k (n+m) \log (km))
 * Status: stress-tested
 */
#pragma once

vector<ll> kShortestWalks(const vector<vector<pair<int,ll>>>& g, int s, int t, int k) {
	vi cnt(sz(g)); vector<ll> res;
	priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<>> q;
	q.push({0, s});
	while (!q.empty() && sz(res) < k) {
		auto [d, u] = q.top(); q.pop();
		if (cnt[u]++ >= k) continue;
		if (u == t) res.push_back(d);
		for (auto [v, w] : g[u]) q.push({d + w, v});
	}
	return res;
}
