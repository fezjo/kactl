// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/Backtracking.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: folklore
 * Description: Brute force with pruning, shown on $n$-queens (count placements, $n \le 31$).
 * Columns and both diagonals are bitmasks, and the free squares of a row are enumerated with
 * \texttt{fr \& -fr}. General recipe: place one item per level, prune as soon as a constraint is violated,
 * branch on the most constrained choice first, add a bound (branch and bound) and break symmetries.
 * Time: O(n!) before pruning
 * Status: stress-tested
 */
#pragma once

int queens(int n, int row = 0, unsigned cols = 0, unsigned d1 = 0, unsigned d2 = 0) {
	if (row == n) return 1;
	int cnt = 0;
	for (unsigned fr = ~(cols | d1 | d2) & ((1u << n) - 1); fr; fr &= fr - 1) {
		unsigned b = fr & -fr;
		cnt += queens(n, row + 1, cols | b, (d1 | b) << 1, (d2 | b) >> 1);
	}
	return cnt;
}
