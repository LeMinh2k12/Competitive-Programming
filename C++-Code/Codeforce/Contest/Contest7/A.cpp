/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

string s;
int tt = 1, a[9][9], ans = -1, x, y;

int calc(int i, int j)
{
  int res = 0;
  for (int k = 1; k < 9; k++) res += a[i][k] + a[k][j];
  return res - a[i][j];
}

void solve()
{
  ans = 0;
  for (int i = 1; i < 9; i++)
  {
    cin >> s;
    for (int j = 1; j < 9; j++)
    {
      if (s[j - 1] == 'W') a[i][j] = 0;
      else a[i][j] = 1;
    }
  }
  /*for (int i = 1; i < 9; i++)
  {
    for (int j = 1; j < 9; j++) cout << a[i][j] << ' ';
    cout << '\n';
  }*/
  for (int i = 1; i < 9; i++)
  {
    x = y = 0;
    for (int j = 1; j < 9; j++)
    {
      //cout << calc (i, j) << ' ';
      //ans = max (ans, calc(i, j));
      x += a[i][j];
      y += a[j][i];
    }
    if (x == 8) ans++;
    if (y == 8) ans++;
  }
  if (ans == 16) cout << 8;
  else cout << ans;
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
