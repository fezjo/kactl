// Source: https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/math/primefactors.cpp
vector<int> facts;
void primefactors(int n) {
  while (n % 2 == 0) {
    facts.pb(2);
    n = n / 2;
  }
  for (int i = 3; i <= sqrt(n); i += 2) {
    while (n % i == 0) {
      facts.pb(i);
      n = n / i;
    }
  }
  if (n > 2) facts.pb(n);
}