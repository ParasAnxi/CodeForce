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
bool solvePal(string &str) {
  int l = 0, r = static_cast<int>(str.size()) - 1;
  while (l < r) {
    if (str[l] != str[r])
      return false;
    ++l;
    --r;
  }
  return true;
}
void solve() {
  string s;
  cin >> s;
  string c1 = "a" + s;
  if (!solvePal(c1)) {
    cout << "YES\n" << c1 << '\n';
    return;
  }
  string c2 = s + "a";
  if (!solvePal(c2)) {
    cout << "YES\n" << c2 << '\n';
    return;
  }
  cout << "NO\n";
}
int main() {
  // freopen("input.txt", "r", stdin);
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