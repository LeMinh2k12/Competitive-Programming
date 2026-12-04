/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int mod = 1e9 + 7;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> dp(n + 5, 0);
  dp[0] = 1;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= 6 && i - j >= 0; j++)
    {
        dp[i] = dp[i] + dp[i - j];
        dp[i] %= mod;
    }
  }
  //for (auto x : dp) cout << x << ' ';
  cout << dp[n];
  return 0;
}
