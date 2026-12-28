/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, x, y, res;

void solve()
{
  cin >> n >> m;
  vector <vector <int>> a (n + 1, vector <int> (m + 1)), f (n + 1, vector <int> (m + 1));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      cin >> a[i][j];
      f[i][j] = f[i - 1][j] + f[i][j - 1] - f[i - 1][j - 1] + a[i][j];
    }
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      for (int k = i; k <= n; k++)
      {
        for (int l = j; l <= m; l++)
        {
          x = f[k][l] - f[i - 1][l] - f[k][j - 1] + f[i - 1][j - 1];
          y = (k - i + 1) * (l - j + 1);
          if (x == y) res = max (res, x);
        }
      }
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
