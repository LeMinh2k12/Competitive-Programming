/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

bool ok = 1;
int tt = 1, n, m;

void solve()
{
  cin >> n >> m;
  vector<vector<char>> a(n, vector<char>(m));
  ok = 1;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i][0];
    for (int j = 1; j < m; j++)
    {
      cin >> a[i][j];
      if (a[i][j] != a[i][j - 1]) ok = 0;
    }
  }
  if (!ok) cout << "NO";
  else
  {
    for (int i = 1; i < n; i++)
    {
      if (a[i - 1][0] == a[i][0]) ok = 0;
    }
    if (!ok) cout << "NO";
    else cout << "YES";
  }
  cout << '\n';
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
