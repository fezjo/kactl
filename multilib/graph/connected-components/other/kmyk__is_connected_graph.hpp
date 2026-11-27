// Source: https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/is_connected_graph.hpp
#pragma once
#include <algorithm>
#include <vector>

bool is_connected_graph(const std::vector<std::vector<int>> &g) {
    int n = g.size();
    std::vector<bool> used(n);
    auto go = [&](auto &&go, int x) -> void {
        used[x] = true;
        for (int y : g[x]) {
            if (not used[y]) {
                go(go, y);
            }
        }
    };
    go(go, 0);
    return std::find(ALL(used), false) == used.end();
}
