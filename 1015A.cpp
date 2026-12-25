#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;
using cd = complex<double>;
using pii = pair<int, int>;
using psi = pair<string, int>;
using pll = pair<ll, ll>;
using ppii = pair<int, pii>;
using vi = vector<int>;
using vd = vector<double>;
using vvi = vector<vi>;
using vvvi = vector<vvi>;
using vll = vector<ll>;
using vvll = vector<vll>;
using vc = vector<char>;
using vpii = vector<pii>;
using vpll = vector<pll>;
using pis = pair<int, string>;
using vs = vector<string>;
using mii = map<int, int>;
using mll = map<ll, ll>;
using umii = unordered_map<int, int>;
using umcvi = unordered_map<char, vi>;
using umci = unordered_map<char, int>;
#define pb push_back
#define MAX_N 200001
#define MAX_L 18
#define MOD 1000000009
#define INF 1000000000LL
#define LMOD 1000000000000000007LL

void solve() {
  int n, m;
  if (!(cin >> n >> m))
    return;

  vector<bool> vC(m + 1, false);
  for (int i = 0; i < n; i++) {
    int l, r;
    cin >> l >> r;
    for (int x = l; x <= r; x++) {
      vC[x] = true;
    }
  }

  vi vUc;
  for (int x = 1; x <= m; x++) {
    if (!vC[x]) {
      vUc.pb(x);
    }
  }

  cout << vUc.size() << '\n';
  if (!vUc.empty()) {
    for (size_t i = 0; i < vUc.size(); i++) {
      if (i > 0)
        cout << ' ';
      cout << vUc[i];
    }
    cout << '\n';
  }
}
int main() {
  // freopen("input.txt", "r", stdin);
  // freopen("output.txt", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(NULL);
  // int t;
  // cin >> t;
  // while (t--) {
  //   solve();
  // }
  solve();
  return 0;
}