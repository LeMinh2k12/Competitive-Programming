/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n), dp(n, 1e9);
  for (auto &x : a) cin >> x;
  dp[0] = 0;
  dp[1] = abs(a[0] - a[1]);
  for (int i = 1; i < n; i++)
  {
    for (int j = 1; j <= k && i - j >= 0; j++) dp[i] = min (dp[i], dp[i - j] + abs(a[i] - a[i - j]));
  }
  cout << dp[n - 1];
  return 0;
}
