// Source: https://github.com/ei1333/library/blob/5b877b0d84925a027fafa142d3550f3b74efc0ea/graph/others/cartesian-tree.hpp
#pragma once

#include <stack>
#include <vector>

/**
 * @brief Cartesian Tree
 */
template <typename T>
std::vector<int> cartesian_tree(const std::vector<T>& v) {
  int n = (int)v.size();
  std::vector<int> par(n, -1);
  std::stack<int> st;
  for (int i = 0; i < n; i++) {
    int last = -1;
    while (!st.empty() && v[st.top()] >= v[i]) {
      last = st.top();
      st.pop();
    }
    if (!st.empty()) par[i] = st.top();
    if (last >= 0) par[last] = i;
    st.emplace(i);
  }
  return par;
}
