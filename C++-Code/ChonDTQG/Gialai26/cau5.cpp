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

int tt = 1, n;

void solve()
{
  cin >> n;
  vector <long long> dp (n + 5, 0);
  if (n == 1)
  {
    cout << 0 << '\n';
    return;
  }
  if (n == 2)
  {
    cout << 1 << '\n';
    return;
  }
  dp[1] = 0;
  dp[2] = 1;
  for (int i = 3; i <= n; i++) dp[i] = (i - 1) * (dp[i - 1] + dp[i - 2]) % mod;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
