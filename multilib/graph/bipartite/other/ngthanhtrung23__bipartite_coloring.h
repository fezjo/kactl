// Source: https://github.com/ngthanhtrung23/ACM_Notebook_new/blob/4bd4c2e20d4504a5465c400c90861aed369f2c1c/Graph/bipartite_coloring.h
// Bipartite coloring (color graph with 2 colors)
// Graph is 0-based
// Returns:
// - can color?
// - color, 1-based
//
// Tested:
// - https://cses.fi/problemset/task/1668
pair<bool, vector<int>> bipartite_coloring(const vector<vector<int>>& g) {
    int n = g.size();
    vector<int> color(n, -1);

    std::function<void(int)> dfs = [&] (int u) {
        for (int v : g[u]) {
            if (color[v] < 0) {
                color[v] = 3 - color[u];
                dfs(v);
            } else if (color[u] == color[v]) {
                throw 1;
            }
        }
    };

    try {
        for (int i = 0; i < n; i++) {
            if (color[i] < 0) {
                color[i] = 1;
                dfs(i);
            }
        }
    } catch (...) {
        return {false, {}};
    }

    return {true, color};
}

