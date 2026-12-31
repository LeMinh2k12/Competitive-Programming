/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int mod = 13051984;

int tt = 1, n, k;

void solve()
{
  cin >> n >> k;
  vector <bool> broken (n + 5, 0);
  vector <long long> dp (n + 5, 0);
  for (int x, i = 1; i <= k; i++)
  {
    cin >> x;
    broken [x] = 1;
  }
  dp[0] = 1;
  if (!broken [1]) dp[1] = 1;
  for (int i = 2; i <= n; i++)
  {
    if (!broken [i]) dp[i] = dp[i - 1] + dp[i - 2];
    dp[i] %= mod;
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
