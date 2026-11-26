#include <bits/stdc++.h>
using namespace std;

#define rep(i, lo, hi) for (ll i = lo; i < (ll)(hi); ++i)
#define all(x) begin(x), end(x)
#define sz(x) ((ll)size(x))
#define vec vector
using ll = long long;
using pll = pair<ll, ll>;
constexpr ll INF = (ll)1.001e18 - 1;

#define _$ auto operator<<(auto&o,auto x)->decltype
_$(x.st, o) { return o << "(" << x.st <<", "<< x.nd << ")"; }
_$(end(x),o){for(int i=0;auto e:x)o<<" "+!i++<<e;return o;}
#define debug(x...) cerr << "["#x"]: ", [](auto...$) { \
  ((cerr << $ << " | "), ...) << '\n'; }(x)

void solve() {}
int main() {
  cin.tie(0)->sync_with_stdio(0);
  cin.exceptions(cin.failbit);
  ll TC = 1;
  // cin >> TC;
  rep(i, 0, TC) solve();
}
