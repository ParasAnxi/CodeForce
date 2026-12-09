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
using pli = pair<ll, int>;
using umii = unordered_map<int, int>;
using umcvi = unordered_map<char, vi>;
using umsi = unordered_map<string, int>;
using mivi = map<int, vi>;
using umci = unordered_map<char, int>;
#define pb push_back
#define MOD 1000000007
#define LMOD 1000000000000000007LL
class Solution {
public:
  int minimumAverageDifference(vector<int> &nums) {
    ll sum = 0;
    int n = nums.size();
    if (n == 1)
      return 0;
    for (auto i : nums) {
      sum += i;
    }
    int ans = 0, mini = INT_MAX;
    ll sS = 0;
    for (int i = 1; i <= n; i++) {
      sS += nums[i - 1];
      ll eS = sum - sS;
      int avg = 0;
      if (n - i == 0) {
        avg = sS / i;
      } else {
        avg = abs((sS / i) - (eS / (n - i)));
      }
      if (avg < mini) {
        mini = avg;
        ans = i - 1;
      }
    }
    return ans;
  }
};