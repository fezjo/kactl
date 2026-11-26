// Source: https://github.com/pie-12/kactl/blob/654ba8e5cedcc5dffeb204a3f57d2576e2fd498c/content/graph/BitmaskTSP.h
/**
 * Author: anvnh
 * Date: 2026-11-03
 * License: CC0
 * Source: folklore
 * Description: Quy hoạch bitmask cho bài thăm mọi đỉnh (TSP). d[i][j] là khoảng
 * cách ngắn nhất giữa i và j, tính trước bằng BFS nếu đề cho lưới / đồ thị không
 * trọng số. dp[mask][i] = chi phí nhỏ nhất đi từ s, đã thăm đúng các đỉnh trong
 * mask và đang đứng ở i.
 *  - Dùng khi: n nhỏ (n <= 18) và phải đi qua tất cả đỉnh, hoặc qua một tập đỉnh
 *    bắt buộc. Hay gặp ở dạng "thu thập hết đồ vật rồi về đích".
 *  - Bẫy: bộ nhớ là $2^n \cdot n$ nên n = 20 đã là 160 MB - quá giới hạn thường gặp.
 *    Hai đỉnh không nối được thì để d = BIG, đừng để tràn khi cộng. Nếu được quay
 *    lại đỉnh cũ thì bài toán không còn là TSP, dùng Dijkstra.
 * Time: $O(2^n n^2)$
 * Memory: $O(2^n n)$
 * Usage: vector<vector<ll>> dp = tsp(n, d, 0);
 *        ll ans = dp[(1 << n) - 1][i] với i là đỉnh kết thúc;
 */
#pragma once

vector<vector<ll>> tsp(int n, const vector<vector<ll>>& d, int s = 0) {
	const ll BIG = LLONG_MAX / 4;
	vector<vector<ll>> dp(1 << n, vector<ll>(n, BIG));
	dp[1 << s][s] = 0;
	rep(mask, 0, 1 << n)
		rep(i, 0, n)
			if (dp[mask][i] < BIG)
				rep(j, 0, n)
					if (!(mask >> j & 1))
						dp[mask | 1 << j][j] =
							min(dp[mask | 1 << j][j], dp[mask][i] + d[i][j]);
	return dp;
}
