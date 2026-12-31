/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int mod = 1e9 + 7;

string s;
int tt = 1, n, m;

void solve()
{
  cin >> n >> m;
  vector < vector <char>> a (n + 5, vector <char> (m + 5));
  vector < vector <long long>> dp (n + 5, vector <long long> (m + 5, 0));
  for (int i = 1; i <= n; i++)
  {
    cin >> s;
    for (int j = 1; j <= m; j++) a[i][j] = s[j - 1];
  }
  if (a[1][1] == '#' || a[n][m] == '#')// ko the di
  {
    cout << 0 << '\n';
    return;
  }
  dp[1][1] = 1; // start
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      if ((i == j && j == 1) || (a[i][j] == '#')) continue;
      dp[i][j] = (dp[i - 1][j] + dp[i][j - 1]) % mod;
    }
  }
  cout << dp[n][m] << '\n';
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
