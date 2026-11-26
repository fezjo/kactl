// Source: https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/various/lis.cpp
int lis() {
  vector<int> q;
  for (int i = 0; i < v.size(); i++) {
    vector<int>::iterator it = lower_bound(q.begin(), q.end(), v[i]);
    if (it == q.end())
      q.pb(v[i]);
    else
      *it = v[i];
  }
  for (int i = 0; i < q.size(); i++) cout << q[i] << " ";
  cout << endl;
  return q.size();
}