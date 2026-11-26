// Source: https://github.com/MohamedElhagry/kactl/blob/98e851372cd2a65934ac5f81f860fe13fcb77ef8/content/trees/TreeHashing.cpp
/**
 * Author: IDK
 * Description: very deterministic tree hashing
 */
const int N = 1e5;
vector<int> adj[N];
map<vector<int>, int> mp;
int dfs(int u, int par) {
    vector<int> cur;
    for (auto v: adj[u]) {
        if (v == par)continue;
        cur.push_back(dfs(v, u));
    }
    sort(all(cur));
    if (!mp.count(cur))mp[cur] = mp.size();
    return mp[cur];
}