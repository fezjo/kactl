// Source: https://github.com/ShahjalalShohag/code-library/blob/0884be6ab81fce26b8bba76d6013b3fcaadd92fd/Miscellaneous/Josephus Problem.cpp
// n = total person
// will kill every kth person, if k = 2, 2,4,6,...
// returns the mth killed person
// O(k log n)
ll josephus(ll n, ll k, ll m) {
  m = n - m;
  if (k <= 1)return n - m;
  ll i = m;
  while (i < n) {
    ll r = (i - m + k - 2) / (k - 1);
    if ((i + r) > n) r = n - i;
    else if (!r) r = 1;
    i += r;
    m = (m + (r * k)) % i;
  } return m + 1;
}
