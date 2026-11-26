// Source: https://github.com/pie-12/kactl/blob/654ba8e5cedcc5dffeb204a3f57d2576e2fd498c/content/graph/BFS.h
/**
 * Author: anvnh
 * Date: 2026-11-03
 * License: CC0
 * Source: folklore
 * Description: Hai mẫu BFS.
 *  bfsGrid: khoảng cách ngắn nhất trên lưới 4 hướng, ô \texttt{\#} là tường.
 *  bfs01:   khi mọi cạnh có trọng số 0 hoặc 1, dùng deque thay cho hàng đợi ưu tiên.
 *  - Dùng khi: mọi cạnh cùng trọng số (BFS), hoặc trọng số chỉ là 0 và 1 (0-1
 *    BFS). Cả hai đều nhanh hơn Dijkstra và ít lỗi hơn.
 *  - Bẫy: BFS chỉ đúng khi mọi cạnh cùng trọng số - đề có trọng số khác nhau thì
 *    phải dùng Dijkstra. Bài có trạng thái phụ (máu, số chìa khoá, bitmask) thì
 *    thêm một chiều vào mảng d, ví dụ d[R][C][HP]. Ở bfsGrid phải kiểm tra biên
 *    trước khi đọc a[nr][nc], và đọc a[nr][nc] trước khi kiểm tra d[nr][nc].
 * Time: $O(V + E)$
 * Usage: vector<vi> d = bfsGrid(a, sr, sc);
 *        vector<ll> d2 = bfs01(s, adj);
 */
#pragma once

vector<vi> bfsGrid(const vector<string>& a, int sr, int sc) {
	const int dx[4] = {-1, 1, 0, 0}, dy[4] = {0, 0, -1, 1};
	int R = sz(a), C = sz(a[0]);
	vector<vi> d(R, vi(C, -1));
	queue<pii> q;
	d[sr][sc] = 0, q.push({sr, sc});
	while (!q.empty()) {
		pii p = q.front();
		q.pop();
		int r = p.first, c = p.second;
		rep(k, 0, 4) {
			int nr = r + dx[k], nc = c + dy[k];
			if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
			if (a[nr][nc] == \texttt{\#} || d[nr][nc] != -1) continue;
			d[nr][nc] = d[r][c] + 1, q.push({nr, nc});
		}
	}
	return d;
}

vector<ll> bfs01(int s, const vector<vector<pair<int, int>>>& adj) {
	const ll BIG = LLONG_MAX / 4;
	vector<ll> d(sz(adj), BIG);
	deque<int> q;
	d[s] = 0, q.push_back(s);
	while (!q.empty()) {
		int u = q.front();
		q.pop_front();
		for (auto& e : adj[u]) {
			int v = e.first, w = e.second;
			if (d[v] > d[u] + w) {
				d[v] = d[u] + w;
				if (w == 0) q.push_front(v);
				else q.push_back(v);
			}
		}
	}
	return d;
}
