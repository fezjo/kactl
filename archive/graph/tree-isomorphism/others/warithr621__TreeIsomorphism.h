// Source: https://github.com/warithr621/kactl/blob/c86a4c0f6b14816fb923706493d99e0549b05595/content/graph/TreeIsomorphism.h
/**
 * Author: Warith Rahman
 * Date: 2026-11-06
 * License: CC0
 * Source: folklore (AHU algorithm)
 * Description: Two rooted trees are isomorphic iff their roots get the same id
 * (with a shared map). For unrooted trees, root at each of the at most two centroids
 * and take the smaller id.
 * Time: O(N \log N)
 * Status: stress-tested
 */
#pragma once

map<vi, int> ids;
int treeId(vector<vi>& g, int u, int p = -1) {
	vi c;
	for (int v : g[u]) if (v != p) c.push_back(treeId(g, v, u));
	sort(all(c));
	return ids.emplace(c, sz(ids)).first->second;
}
