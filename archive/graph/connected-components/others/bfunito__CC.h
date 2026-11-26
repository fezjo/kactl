// Source: https://github.com/bfunito/kactl/blob/5df76404e6adc1d5d0c1a712b0a556233979b71e/content/graph/CC.h
/**
 * Author: Lukas Polacek
 * Date: 2009-10-28
 * License: CC0
 * Source: Czech graph algorithms book, by Demel. (Tarjan's algorithm)
 * Description: Finds connected components (CC) in a undirected graph via DFS.
 * Time: O(E + V)
 */

int main() {
    dfs_num.assign(V, UNVISITED);
    int numCC = 0;

    for (int u = 0; u < V; ++u) if (dfs_num[u] == UNVISITED) { printf("CC %d:", ++numCC);
    dfs(u);
    printf("\n");
    // for each u in [0..V-1]
    // if that u is unvisited
    }

    printf("There are %d connected components\n", numCC);
    // For the sample graph in Figure 4.1, the output is like this:
    // CC 1: 0 1 2 3 4
    // CC 2: 5
    // CC 3: 6 7 8
    // There are 3 connected components
}
