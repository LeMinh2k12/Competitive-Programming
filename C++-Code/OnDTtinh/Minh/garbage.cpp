/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, x, y, mx;

void solve()
{
  cin >> n >> m;
  vector <int> v;
  vector<vector<int>> a (n + 5, vector <int> (m + 5)), dp (n + 5, vector <int> (m + 5, 0));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      cin >> a[i][j];
      dp[i][j] = max ({dp[i - 1][j - 1], dp[i - 1][j], dp[i - 1][j + 1]}) + a[i][j];
      mx = max (mx, dp[i][j]);
    }
  }
  x = n;
  for (int i = 1; i <= m; i++)
  {
    if (dp[n][i] == mx)
    {
      y = i;
      break;
    }
  }
  /*for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) cout << dp[i][j] << ' ';
    cout << '\n';
  }
  cout << x << ' ' << y << ' ';*/
  cout << mx << '\n';
  while (x)
  {
    v.push_back(y);
    //cout << "1 | " << y << ' ' << dp[x][y] << '\n';
    x--;
    mx = max ({dp[x][y - 1], dp[x][y], dp[x][y + 1]});
    if (mx == dp[x][y - 1]) y--;
    else if (mx == dp[x][y + 1]) y++;
    //cout << "2 | " << y << ' ' << dp[x][y] << '\n';
  }
  for (int i = v.size() - 1; -1 < i; i--) cout << v[i] << '\n';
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
