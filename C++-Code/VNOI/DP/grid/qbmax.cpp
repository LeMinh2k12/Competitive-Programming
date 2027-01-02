/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, res;

void solve()
{
  cin >> n >> m;
  res = -1e9;
  vector < vector <int>>  a (n + 5, vector <int> (m + 5)), dp (n + 5, vector <int> (m + 5, -1e9));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) cin >> a[i][j];
  }
  for (int i = 1; i <= n; i++) dp[i][1] = a[i][1];
  for (int i = 2; i <= m; i++)
  {
    for (int j = 1; j <= n; j++) dp[j][i] = max({dp[j - 1][i - 1], dp[j][i - 1], dp[j + 1][i - 1]}) + a[j][i];
  }
  for (int i = 1; i <= n; i++) res = max (res, dp[i][m]);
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
