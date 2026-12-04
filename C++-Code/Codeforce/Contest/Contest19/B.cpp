/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  vector<long long> dp(n + 1, 1e18);
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  dp[0] = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = n; j >= 0; j--) 
    {
      int k = min (n, j + a[i].fi + 1);
      dp[k] = min (dp[k], dp[j] + a[i].se);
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
