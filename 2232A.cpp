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
  int n;
  cin >> n;
  vll vI(n);
  for (int i = 0; i < n; i++) {
    cin >> vI[i];
  }
  sort(vI.begin(), vI.end());
  int ans = n;
  for (int i = 0; i < n; i++) {
    int l = lower_bound(vI.begin(), vI.end(), vI[i]) - vI.begin();
    int r = vI.end() - upper_bound(vI.begin(), vI.end(), vI[i]);
    ans = min(ans, max(l, r));
  }
  for (int i = 0; i + 1 < n; i++) {
    if (vI[i + 1] - vI[i] >= 2) {
      int l = i + 1;
      int r = n - 1 - i;
      ans = min(ans, max(l, r));
    }
  }
  cout << ans << '\n';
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