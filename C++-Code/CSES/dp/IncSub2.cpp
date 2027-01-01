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

int tt = 1, n, res;

void solve()
{
  cin >> n;
  res = 0;
  vector <int> a (n + 5), dp (n + 5);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    dp[i] = 1;
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j < i; j++)
    {
      if (a[j] < a[i]) dp[i] = (dp[i] + dp[j]) % mod;
    }
    res = (res + dp[i]) % mod;
  }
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
