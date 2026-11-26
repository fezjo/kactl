// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BrokenProfile.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: cp-algorithms.com/dynamic_programming/profile-dynamics.html
 * Description: Broken profile DP: number of domino tilings of an $n \times m$ board.
 * Process cells in row-major order; \texttt{mask} bit $k$ says "cell is already covered",
 * for the next $m$ cells in order (bits $<j$ describe row $i+1$, bits $\ge j$ describe row $i$).
 * Replace the three transitions to count other tilings / paths / colourings with
 * local constraints. Keep $m$ the smaller side. $8\times8$ gives 12988816.
 * Time: O(nm 2^m)
 * Status: stress-tested
 */
#pragma once

ll tilings(int n, int m) {
	vector<ll> dp(1 << m), nx(1 << m); dp[0] = 1;
	rep(i,0,n) rep(j,0,m) {
		fill(all(nx), 0);
		rep(mask,0,1 << m) if (dp[mask]) {
			if (mask >> j & 1) nx[mask ^ 1 << j] += dp[mask];
			else {
				nx[mask | 1 << j] += dp[mask]; // vertical, sticks into row i+1
				if (j + 1 < m && !(mask >> (j+1) & 1))
					nx[mask | 1 << (j+1)] += dp[mask]; // horizontal
			}
		}
		swap(dp, nx);
	}
	return dp[0];
}
