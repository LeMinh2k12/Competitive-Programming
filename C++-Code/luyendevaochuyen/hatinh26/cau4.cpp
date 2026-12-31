/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int inf = -1e18;

int tt = 1, n, k, mx;

void solve()
{
  cin >> n >> k;
  vector <int> a (n + 5);
  vector < vector <int>> dp (n + 5, vector <int> (k + 5, inf));
  for (int i = 1; i <= n; i++) cin >> a[i];
  dp[0][0] = 0;
  for (int i = 1; i <= n; i++)
  {
    mx = inf;
    for (int j = 0; j <= k; j++) mx = max (mx , dp[i - 1][j]);
    dp[i][0] = mx;
    for (int j = 1; j <= k; j++)
    {
      if (dp[i - 1][j - 1] != inf) dp[i][j] = dp[i - 1][j - 1] + a[i];
    }
  }
  mx = inf;
  for (int i = 0; i <= n; i++)
  {
    for (int j = 1; j <= k; j++) mx = max (mx, dp[i][j]);
  }
  cout << mx << '\n';
}
 
signed main() {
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
