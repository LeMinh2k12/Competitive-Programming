/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "BONUS"
using namespace std;

int tt = 1, n, k, res;

void solve()
{
  cin >> n >> k;
  res = 0;
  vector<vector<int>> a(n + 1, vector<int> (n + 1)), f (n + 1, vector<int> (n + 1, 0));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      cin >> a[i][j];
      f[i][j] = f[i - 1][j] + f[i][j - 1] - f[i - 1][j - 1] + a[i][j];
    }
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++) cout << f[i][j] << ' ';
    cout << '\n';
  }
  for (int i = 1; i <= n  - k + 1; i++)
  {
    for (int j = 1; j <= n - k + 1; j++) res = max (res, f[i + k - 1][j + k - 1] - f[i - 1][j + k - 1] - f[i + k - 1][j - 1] + f[i - 1][j - 1]);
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
