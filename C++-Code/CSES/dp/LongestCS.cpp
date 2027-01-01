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
  vector <int> res;
  vector <int> a (n + 5), b (m + 5);
  vector < vector <int>> dp (n + 5, vector <int> (m + 5, 0));
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = 1; i <= m; i++) cin >> b[i];
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      if (a[i] == b[j]) dp[i][j] = dp[i - 1][j - 1] + 1;
      else dp[i][j] = max (dp[i - 1][j], dp[i][j - 1]);
    }
  }
  cout << dp[n][m] << '\n';
  int i = n, j = m;
  while (0 < i && 0 < j)
  {
    if (a[i] == b[j])
    {
      res.push_back(a[i]);
      i--;
      j--;
    }
    else
    {
      if (dp[i - 1][j] >= dp[i][j - 1]) i--;
      else j--;
    }
  }
  for (int i = res.size() - 1; -1 < i; i--) cout << res[i] << ' ';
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
