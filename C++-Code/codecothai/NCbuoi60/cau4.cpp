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

int tt = 1, n, k, m;

void solve()
{
  cin >> n >> k >> m;
  vector<bool> a(n + 1, 0);
  vector<int> dp(n + 1, 0);
  for (int x, i = 0; i < m; i++)
  {
    cin >> x;
    a[x] = 1;
  }
  dp[0] = 1;
  for (int i = 1; i <=n; i++)
  {
    if (!a[i])
    {
      for (int j = 1; j <= k && i - j >= 0; j++) dp[i] = (dp[i] + dp[i - j]) % mod;
    }
  }
  cout << dp[n] << '\n';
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
