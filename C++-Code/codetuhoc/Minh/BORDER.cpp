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
int tt = 1, n, m;

void solve()
{
  cin >> n >> m;
  res = 0;
  vector< vector<int>> a(n + 2, vector<int> (m + 2, 1e4));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) 
    {
      cin >> a[i][j];
      if (i == 1 || i == n || j == 1 || j == m) res += a[i][j];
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
