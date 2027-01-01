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

int tt = 1, n, x;

void solve()
{
  n = tt + 1;
  tt = 0;
  cin >> x;
  vector <int> a (n + 5);
  vector <long long> dp (x + 5, 0);
  for (int i = 1; i <= n; i++) cin >> a[i];
  dp[0] = 1;
  for (int i = 1; i <= x; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      if (a[j] <= i) dp[i] = (dp[i] + dp[i - a[j]]) % mod;
    }
  }
  cout << dp[x] << '\n';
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
