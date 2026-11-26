// Source: https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/various/largestsquareofones.cpp
int ans = 0;
for (int i = 0; i < n; i++) {
  for (int j = 0; j < n; j++) {
    dp[i][j] = v[i][j];
    if (i && j && dp[i][j]) dp[i][j] = min({dp[i][j - 1], dp[i - 1][j], dp[i - 1][j - 1]}) + 1;
    ans = max(ans, dp[i][j]);
  }
}
cout << ans * ans << endl;