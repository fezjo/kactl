// Source: https://github.com/j-vdd/kactl-uu/blob/f47ecd7625599f5c58f0ca8178f1cae01e859cc3/content/graph/Centroid.h
/**
 * Author: cp-algorithms
 * Date: 2026-10-26
 * License: CC0
 * Source: https://cp-algorithms.com/graph/centroid_decomposition.html
 * Description: Finds the centroid decomposition of a tree.
 * Time: O(N)
 * Status: Not tested
 */
#pragma once

const int MAXN = 1e5;
vi adj[MAXN];
bool removed[MAXN];
int subtree_size[MAXN];
int get_subtree_size(int v, int p = -1) {
    subtree_size[v] = 1;
    for (int u : adj[v]) {
        if (u == p || removed[u]) continue;
        subtree_size[v] += get_subtree_size(u, v);
    }
    return subtree_size[v];
}
int get_centroid(int v, int tree_size, int p = -1) {
    for (int u : adj[v]) {
        if (u == p || removed[u]) continue;
        if (subtree_size[u] * 2 > tree_size)
            return get_centroid(u, tree_size, v);
    }
    return v;
}
void process_centroid(int centroid) {}
void decompose(int v) {
    int centroid = get_centroid(v, get_subtree_size(v));
    process_centroid(centroid);
    removed[centroid] = true;
    for (int u : adj[centroid])
        if (!removed[u]) decompose(u);
}