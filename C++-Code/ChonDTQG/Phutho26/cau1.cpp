/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int inf = -1e18;

bool ok;
int tt = 1, n;

void solve()
{
  cin >> n;
  ok = 1;
  vector <int> a (n + 5);
  vector < vector <long long>> dp (n + 5, vector <long long> (2, inf)); // 0 = !& 1 = &
  for (int i = 1; i <= n; i++) 
  {
    cin >> a[i];
    if (a[i] & 1) ok = 0;
  }
  if (ok)
  {
    cout << -1 << '\n';
    return;
  }
  if (n == 1)
  {
    cout << a[1] << '\n';
    return;
  }
  dp[1][0] = 0;
  dp[1][a[1] % 2] = a[1];
  dp[2][0] = dp[1][0];
  dp[2][1] = dp[1][1];
  dp[2][a[2] % 2] = max (dp[2][a[2] % 2], 1LL * a[2]);
  for (int i = 3; i <= n; i++)
  {
    dp[i][0] = dp[i - 1][0];
    dp[i][1] = dp[i - 1][1];  
    dp[i][a[i] % 2] = max (dp[i][a[i] % 2], 1LL * a[i]);
    if (a[i] & 1) // ai le
    {
      dp[i][0] = max (dp[i - 1][0], dp[i - 2][1] + a[i]);
      dp[i][1] = max (dp[i - 1][1], dp[i - 2][0] + a[i]);
    }
    else // ai chan
    {
      dp[i][0] = max (dp[i - 1][0], dp[i - 2][0] + a[i]);
      dp[i][1] = max (dp[i - 1][1], dp[i - 2][1] + a[i]);
    }
  }
  cout << dp[n][1] << '\n';
}
 
signed main() {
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
