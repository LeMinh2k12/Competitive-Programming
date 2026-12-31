/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long res;
int tt = 1, n;

void solve()
{
  cin >> n;
  res = -1e18;
  vector<vector<int>> a (n + 5, vector <int> (n + 5));
  vector<vector<long long>> dp (n + 5, vector <long long> (n + 5, -1e18));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= i; j++) 
    {
      cin >> a[i][j];
      if (i == 1) dp[i][j] = a[i][j];
      else dp[i][j] = max (dp[i - 1][j], dp[i - 1][j - 1]) + a[i][j];
      res = max (res, dp[i][j]);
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
