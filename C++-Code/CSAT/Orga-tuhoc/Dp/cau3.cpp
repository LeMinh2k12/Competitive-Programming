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
  vector <int> a (n + 5);
  vector <long long> dp (n + 5, 0);
  dp[0] = 1;
  for (int i = 1; i <= n; i++) cin >> a[i];
  if (a[1] == 1 || a[1] == 3) dp[1] = 1;  
  for (int i = 2; i <= n; i++)
  {
    if (a[i] == 1 || a[i] == 3) dp[i] += dp[i - 1];
    if (a[i] == 2 || a[i] == 3) dp[i] += dp[i - 2];
    dp[i] %= mod;
  }
  //for (int i = 1; i <= n; i++) cout << dp[i] << ' ';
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
