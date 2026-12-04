/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, w;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> w;
  vector<long long> dp(w + 5, 0);
  int a[n][2];
  for (int i = 0; i < n; i++) cin >> a[i][0] >> a[i][1];
  for (int i = 0; i < n; i++)
  {
    for (int j = w; j >= a[i][0]; j--) dp[j] = max (dp[j], dp[j - a[i][0]] + a[i][1]);
  }
  cout << dp[w];
  return 0;
}
