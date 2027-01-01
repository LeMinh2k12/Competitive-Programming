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

long long res;
int tt = 1, n, m;

void solve()
{
  cin >> n >> m;
  res = 0;
  vector <int> a (n + 5);
  vector < vector <long long>> dp (n + 5, vector <long long> (m + 5, 0));
  for (int i = 1; i <= n; i++) cin >> a[i];
  if (!a[1])
  {
    for (int i = 1; i <= m; i++) dp[1][i] = 1;
  }
  else dp[1][a[1]] = 1;
  for (int i = 2; i <= n; i++)
  {
    if (!a[i]) 
    {
      for (int j = 1; j <= m; j++) dp[i][j] = (dp[i - 1][j - 1] + dp[i - 1][j] + dp[i - 1][j + 1]) % mod;
    }
    else dp[i][a[i]] = (dp[i - 1][a[i] - 1] + dp[i - 1][a[i]] + dp[i - 1][a[i] + 1]) % mod;
  }
  for (int i = 1; i <= m; i++) res = (res + dp[n][i]) % mod;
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
