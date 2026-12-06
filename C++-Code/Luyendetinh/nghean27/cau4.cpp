/**
 *   author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CHONSO"
using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  vector<array<int, 3>> a(n), dp(n, {1, 1, 1});
  for (int k = 0; k < 3; k++)
  {
    for (int i = 0; i < n; i++) cin >> a[i][k];
  }
  int res = 1;
  for (int i = 0; i < n; i++)
  {
    for (int k = 0; k < 3; k++)
    {
      for (int j = 0; j < i; j++)
      {
        for (int t = 0; t < 3; t++)
        {
          if (a[j][t] <= a[i][k]) dp[i][k] = max(dp[i][k], dp[j][t] + 1);
        }
      }
      res = max(res, dp[i][k]);
    }
  }
  cout << res << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  //cin >> tt;
  while (tt--) solve();
  return 0;
}