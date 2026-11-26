// Source: https://github.com/au1bhi/kactl/blob/0f5bdac089f42d03bb0d5ac8a3d3c1c7abdc46cf/content/graph/Prim.h
/**
 * Author: Team
 * Date: 2026-06-06
 * License: CC0
 * Description: Prim's algorithm for Minimum Spanning Tree on dense graphs.
 * Time: O(N^2)
 * Status: tested
 */
#pragma once

pair<long long, bool> prim(int n, const vector<vector<long long>> &adj)
{
	const long long INF = (1LL << 62);
	vector<long long> dist(n + 1, INF);
	vector<bool> used(n + 1, false);
	dist[1] = 0;
	long long total = 0;
	for (int it = 1; it <= n; ++it)
	{
		int u = -1;
		for (int i = 1; i <= n; ++i)
			if (!used[i] && (u == -1 || dist[i] < dist[u]))
				u = i;
		if (u == -1 || dist[u] == INF)
			return {total, false};
		used[u] = true;
		total += dist[u];
		for (int v = 1; v <= n; ++v)
			if (!used[v] && adj[u][v] < dist[v])
				dist[v] = adj[u][v];
	}
	return {total, true};
}
