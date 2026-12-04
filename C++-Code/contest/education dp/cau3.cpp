/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
bool x = 0, y = 0, z = 0; // check xem dp[i][k] đã chọn đúng k trc ko

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n + 1][3], dp[n + 1][3];
  for (int i = 1; i <= n; i++) cin >> a[i][0] >> a[i][1] >> a[i][2];
  dp[1][0] = a[1][0];
  dp[1][1] = a[1][1];
  dp[1][2] = a[1][2];
  for (int i = 2; i <= n; i++)
  {
    dp[i][0] = max (dp[i - 1][1] + a[i][0], dp[i - 1][2] + a[i][0]);
    dp[i][1] = max (dp[i - 1][0] + a[i][1], dp[i - 1][2] + a[i][1]);
    dp[i][2] = max (dp[i - 1][1] + a[i][2], dp[i - 1][0] + a[i][2]);
  }
  cout << max({dp[n][0], dp[n][1], dp[n][2]});
  return 0;
}
