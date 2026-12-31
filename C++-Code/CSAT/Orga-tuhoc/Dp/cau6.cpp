/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int mod = 998244853;

int tt = 1, n, a, b, c;

void solve()
{
  cin >> n >> a >> b >> c;
  vector <long long> dp (n + 5, 0);
  dp[0] = 1;
  dp[1] = a;
  dp[2] = (dp[1] * a + dp[0] * b) % mod;
  for (int i = 3; i <= n; i++) dp[i] = (dp[i - 1] * a + dp[i - 2] * b + dp[i - 3] * c) % mod;
  cout << dp[n];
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
