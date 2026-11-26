// Source: https://github.com/potatoesandfrenchfries/kactl/blob/a5d04e4e14076ca4abfd0a270959d441045bce8b/content/appendix/BitonicTour.h
/**
 * Author: Ad Hoc Tuah
 * Date: 2026-10-17
 * License: CC0
 * Source: CLRS problem 15-3
 * Description: Shortest bitonic tour: start at the leftmost point, go strictly right to the rightmost
 * point, then come back strictly left, visiting every point once. \texttt{d[i][j]} ($i<j$) is the cost of two
 * vertex-disjoint paths from point 0, ending at $i$ and $j$, that together cover points $0..j$.
 * Time: O(n^2)
 * Status: stress-tested
 */
#pragma once

double bitonicTour(vector<pair<double,double>> p) {
	sort(all(p)); int n = sz(p);
	if (n < 2) return 0;
	auto D = [&](int i, int j) { return hypot(p[i].first - p[j].first, p[i].second - p[j].second); };
	vector<vector<double>> d(n, vector<double>(n, 1e18));
	d[0][1] = D(0, 1);
	rep(j,2,n) {
		rep(i,0,j-1) d[i][j] = d[i][j-1] + D(j-1, j);
		rep(k,0,j-1) d[j-1][j] = min(d[j-1][j], d[k][j-1] + D(k, j));
	}
	return d[n-2][n-1] + D(n-2, n-1);
}
