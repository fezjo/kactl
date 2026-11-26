// Source: https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/strings/zfunction.cpp
vector<int> z_function(string &s) {
  int n = s.size();
  vector<int> z(n);
  z[0] = n;
  for (int i = 1, l = 0, r = 0; i < n; i++) {
    if (i <= r) z[i] = min(r - i + 1, z[i - l]);
    while (i + z[i] < n && s[z[i]] == s[i + z[i]]) z[i]++;
    if (i + z[i] - 1 > r) l = i, r = i + z[i] - 1;
  }
  return z;
}
// z[i] = o tamanho de lcp(s, s.substr(i, n - i))