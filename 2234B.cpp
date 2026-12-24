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
bool is_pal(ll x) {
  if (x < 0)
    return false;
  string s = to_string(x);
  int l = 0, r = static_cast<int>(s.size()) - 1;
  while (l < r) {
    if (s[l] != s[r])
      return false;
    ++l;
    --r;
  }
  return true;
}
ll make_pal(ll half, bool odd, int tarN) {
  string h = to_string(half);
  string rev = h;
  if (odd && !rev.empty()) {
    rev.pop_back();
  }
  reverse(rev.begin(), rev.end());
  string full = h + rev;
  if (tarN > 0 && static_cast<int>(full.size()) > tarN) {
    return -1;
  }
  return stoll(full);
}
void solve() {
  ll n;
  cin >> n;
  if (n < 12) {
    if (n == 10) {
      cout << -1 << '\n';
    } else {
      cout << n << ' ' << 0 << '\n';
    }
    return;
  }
  int rem = static_cast<int>(n % 12);
  for (ll v = 0; v <= 999; v++) {
    if (is_pal(v) && (v % 12) == rem && v <= n) {
      cout << v << ' ' << (n - v) << '\n';
      return;
    }
  }
  string s = to_string(n);
  int len = static_cast<int>(s.size());
  int hN = (len + 1) / 2;
  ll sH = stoll(s.substr(0, hN));

  for (ll h = sH; h >= max(0LL, sH - 5000); h++) {
    for (int l = len; l >= max(1, len - 1); l++) {
      for (int odd = 0; odd <= 1; odd++) {
        ll cand = make_pal(h, odd == 1, l);
        if (cand >= 0 && cand <= n && (cand % 12) == rem) {
          cout << cand << ' ' << (n - cand) << '\n';
          return;
        }
      }
    }
  }
  cout << -1 << '\n';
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