// Source: https://github.com/pie-12/kactl/blob/654ba8e5cedcc5dffeb204a3f57d2576e2fd498c/content/graph/Dijkstra.h
/**
 * Author: Vo Nguyen Hoang An
 * Date: 2026-11-03
 * License: CC0
 * Source: folklore
 * Description: Đường đi ngắn nhất từ một nguồn với trọng số không âm. Trả về dist
 * (inf nếu không tới được) và par (đỉnh cha trên đường đi, -1 ở nguồn).
 *  Bản thứ hai, dijkstraNode, là biến thể cộng thêm chi phí tại ĐỈNH đến.
 *  - Dùng khi: mọi trọng số đều >= 0. Có trọng số âm thì dùng BellmanFord.h, đồ
 *    thị nhỏ và hỏi mọi cặp thì dùng FloydWarshall.h.
 *  - Bẫy: chi phí phụ thuộc ĐỈNH thì phải cộng lúc đang xét cạnh, không cộng lúc
 *    khởi tạo, và nhớ trừ ở đích nếu đề nói không tính đích. Trọng số thực thì
 *    dùng double và so sánh với eps, đừng dùng inf của ll. Cạnh trùng và khuyên
 *    không làm sai kết quả.
 * Time: $O((V + E) \log V)$
 * Usage: auto res = dijkstra(s, adj); vector<ll> d = res.first; vi p = res.second;
 */
#pragma once

const ll inf = 1LL << 62;

pair<vector<ll>, vi> dijkstra(int s, const vector<vector<pair<int, ll>>>& adj) {
	int n = sz(adj);
	vector<ll> dist(n, inf);
	vi par(n, -1);
	priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
	dist[s] = 0, pq.push({0, s});
	while (!pq.empty()) {
		pair<ll, int> top = pq.top();
		pq.pop();
		ll d = top.first;
		int u = top.second;
		if (d > dist[u]) continue;
		for (auto& e : adj[u]) {
			int v = e.first;
			ll nd = d + e.second;
			if (nd < dist[v]) dist[v] = nd, par[v] = u, pq.push({nd, v});
		}
	}
	return {dist, par};
}

pair<vector<ll>, vi> dijkstraNode(int s, int t, const vector<vector<pair<int, ll>>>& adj,
                                 const vector<ll>& cost) {
	int n = sz(adj);
	vector<ll> dist(n, inf);
	vi par(n, -1);
	priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
	dist[s] = 0, pq.push({0, s});
	while (!pq.empty()) {
		pair<ll, int> top = pq.top();
		pq.pop();
		ll d = top.first;
		int u = top.second;
		if (d > dist[u]) continue;
		for (auto& e : adj[u]) {
			int v = e.first;
			ll nd = d + e.second + (v == t ? 0 : cost[v]);
			if (nd < dist[v]) dist[v] = nd, par[v] = u, pq.push({nd, v});
		}
	}
	return {dist, par};
}
