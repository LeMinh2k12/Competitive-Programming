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

int tt = 1, n, l;

void solve()
{
  cin >> n >> l;
  vector <int> a (n + 5), dp (n + 5, 0);
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = 1; i <= l + 1; i++) dp[i] = max (dp[i - 1], a[i]);
  for (int i = l + 2; i <= n; i++) dp[i] = max (dp[i - 1], dp[i - l - 1] + a[i]);
  cout << dp[n] << '\n';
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
