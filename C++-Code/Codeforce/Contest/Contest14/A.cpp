/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define fi first
#define se second
using namespace std;

int tt = 1, n, m;

void solve()
{
  pair <int, int> x, y;
  x.fi = x.se = 1e9;
  y.fi = y.se = -1e9;
  cin >> n >> m;
  char a[n][m];
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++) 
    {
      cin >> a[i][j];
      if (a[i][j] == '*')
      {
        x.fi = min (x.fi, i);
        x.se = min (x.se, j);
        y.fi = max (y.fi, i);
        y.se = max (y.se, j);
      }
    }
  }
  for (int i = x.fi; i <= y.fi; i++)
  {
    for (int j = x.se; j <= y.se; j++) cout << a[i][j];
    cout << '\n';
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
