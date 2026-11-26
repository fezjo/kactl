// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/IDAStar.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: Korf, Depth-first iterative-deepening (1985)
 * Description: Iterative deepening A* on an implicit state graph, using only $O(\text{depth})$ memory.
 * \texttt{h(s)}: admissible heuristic; \texttt{nxt(s)}: list of (state, cost) with cost $\ge 1$;
 * \texttt{goal(s)}: bool. Runs depth-first searches with a growing bound on $g+h$.
 * Returns the optimal cost, or -1 if the goal is unreachable (the state space must then be finite).
 * Typical use: 15-puzzle, Rubik's cube. A plain IDDFS is \texttt{h = 0}.
 * Time: exponential in the solution depth
 * Status: stress-tested
 */
#pragma once

template<class S, class H, class N, class G>
ll idastar(S s, H h, N nxt, G goal) {
	ll bound = h(s), ans = -1;
	function<ll(const S&, ll)> go = [&](const S& u, ll g) -> ll {
		ll f = g + h(u);
		if (f > bound) return f;
		if (goal(u)) return ans = g, -1;
		ll mn = LLONG_MAX;
		for (auto [v, c] : nxt(u)) {
			ll r = go(v, g + c);
			if (r < 0) return -1;
			mn = min(mn, r);
		}
		return mn;
	};
	for (;;) {
		ll r = go(s, 0);
		if (r < 0) return ans;
		if (r == LLONG_MAX) return -1;
		bound = r;
	}
}
