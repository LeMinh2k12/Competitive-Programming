/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "IMG"
using namespace std;

int tt = 1, m, n, res;

void solve()
{
  cin >> m >> n;
  res = 0;
  vector<vector<char>> a (m + 1, vector <char> (n + 1));
  vector<vector<int>> f(m + 1, vector <int> (n + 1, 0));
  for (int i = 1; i <= m; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      cin >> a[i][j];
      f[i][j] = f[i - 1][j] + f[i][j - 1] - f[i - 1][j - 1] + (a[i][j] == '#');
    }
  }
  for (int i = 1; i <= m; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      for (int k = i; k <= m; k++)
      {
        for (int l = j; l <= n; l++) res += (f[k][l] - f[i - 1][l] - f[k][j - 1] + f[i - 1][j - 1] <= 1);
      }
    }
  }
  cout << res << '\n';
}

signed main() {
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