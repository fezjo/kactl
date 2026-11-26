// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/data-structures/UnionFind.h
/**
 * Author: Andrew Nguyen
 * Description: Disjoint-set data structure. \newline
 *  - Connected components in a graph \newline
 *  - Kruskal MST \newline
 *  - Checking if adding edge creates a cycle).
 * Time: $O(\log N)$
 */
#pragma once

struct DSU {
  vector<int> parent, size;
  DSU(int n) {
    parent.resize(n);
    size.assign(n, 1);
    for (int i = 0; i < n; i++) parent[i] = i;
  }
  int find(int x){
    return parent[x] == x ? x : parent[x] = find(parent[x]);
  }
  bool sameSet(int a, int b){
    return find[a] == find[b];
  }
  bool join(int a, int b){
    a = find(a), b = find(b);
    if (a == b) return false;
    if (size[a] < size[b]) swap(a, b);
    parent[b] = a;
    size[a] += size[b];
    return true;
  }
}
