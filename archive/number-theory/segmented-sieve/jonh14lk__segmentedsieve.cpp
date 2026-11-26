// Source: https://github.com/jonh14lk/kactl/blob/54a3ed1f99fa0424bf2a0beef543c143abae579a/content/math/segmentedsieve.cpp
vector<int> prime;
void segmentedsieve(int l, int r) {
  int lim = sqrt(r);
  vector<bool> mark(lim + 1, false);
  vector<int> primes;
  for (int i = 2; i <= lim; ++i) {
    if (!mark[i]) {
      primes.pb(i);
      for (int j = i * i; j <= lim; j += i) mark[j] = true;
    }
  }
  vector<bool> isprime(r - l + 1, true);
  for (int i : primes)
    for (int j = max(i * i, (l + i - 1) / i * i); j <= r; j += i) isprime[j - l] = false;
  if (l == 1) isprime[0] = false;
  for (int i = 0; i < isprime.size(); i++)
    if (isprime[i]) prime.pb(i + l);
}