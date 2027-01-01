/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

int tt = 1, n, w;

void solve()
{
  cin >> n >> w;
  vector <int> dp (w + 5, 0);
  vector < pair <int, int>> a (n + 5);
  for (int i = 1; i <= n; i++) cin >> a[i].fi >> a[i].se;
  for (int i = 1; i <= n; i++)
  {
    for (int j = w; j >= a[i].fi; j--) dp[j] = max (dp[j], dp[j - a[i].fi] + a[i].se);
  }
  cout << dp[w] << '\n';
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
