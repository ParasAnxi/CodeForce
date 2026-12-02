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
#define MOD 1000000007
#define INF 1000000000LL
#define LMOD 1000000000000000007LL

void solve() {
  int n, m;
  cin >> n >> m;
  vi vR(m), vC(m);
  for (int i = 0; i < m; i++) {
    cin >> vR[i] >> vC[i];
  }

  bool ok = false;
  for (int i = 0; i < m; i++) {
    for (int nr = 1; nr <= n; nr++) {
      if (nr == vR[i])
        continue;
      bool attack = false;
      for (int j = 0; j < m; j++) {
        if (i == j)
          continue;
        if (vR[j] == nr || vC[j] == vC[i]) {
          attack = true;
          break;
        }
      }
      if (!attack) {
        ok = true;
        break;
      }
    }
    if (ok)
      break;

    for (int nc = 1; nc <= n; nc++) {
      if (nc == vC[i])
        continue;
      bool attack = false;
      for (int j = 0; j < m; j++) {
        if (i == j)
          continue;
        if (vR[j] == vR[i] || vC[j] == nc) {
          attack = true;
          break;
        }
      }
      if (!attack) {
        ok = true;
        break;
      }
    }
    if (ok)
      break;
  }

  cout << (ok ? "YES\n" : "NO\n");
}
int main() {
  // freopen("input.txt", "vR", stdin);
  // freopen("output.txt", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  // solve();
  return 0;
}