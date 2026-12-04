/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m;

void solve()
{
  cin >> n >> m;
  vector<vector<int>> a(n + 1, vector<int>(m + 1));
  vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1e9));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) cin >> a[i][j];
  }
  dp[1][1] = a[1][1];
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      if (i == 1 && j == 1) continue;
      //cout << dp[i][j] << ' ';
      dp[i][j] = max (dp[i - 1][j] + a[i][j], dp[i][j - 1] + a[i][j]);
    }
    //cout << '\n';
  }
  cout << dp[n][m] << '\n';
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
