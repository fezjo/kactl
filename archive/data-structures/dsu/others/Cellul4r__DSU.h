// Source: https://github.com/Cellul4r/leetcode_rta_book/blob/4c885b5a34f27e0a95b099772cd0648ba679392b/content/template/DSU.h
/**
 * Author: Theerada Siri
 * Description: disjoint union set with rank union and path compression.
 *
 */
ll parent[NN], sz[NN];
ll find(ll a){ return a == parent[a] ? a : parent[a] = find(parent[a]); }
void merge(ll u, ll v) {
    u = find(u), v=find(v);
    if (u!=v) {
        if (sz[u]<sz[v]) swap(u, v);
        sz[u] += sz[v];
        parent[v] = u;
    }
}
