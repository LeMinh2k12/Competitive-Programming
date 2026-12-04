/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

long long rev(long long x)
{
    string ans = "";
    long long res = 0;
    while (x)
    {
        char c = (x % 10) + '0';
        ans = ans + c;
        x /= 10;
    }
    for (int i = 0; i < ans.size(); i++) res = res * 10 + (ans[i] - '0');
    return res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<long long> dp(n);
  dp[0] = 1;
  for (int i = 1; i < n; i++) dp[i] = rev(dp[i - 1]) + 2;
  //for (auto x : f) cout << x << ' ';
  cout << dp[n - 1];
  return 0;
}
