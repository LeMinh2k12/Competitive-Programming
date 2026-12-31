/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  vector <long long> dp (n + 5);
  vector <int> a (n + 5), b (n + 5);
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = 1; i < n; i++) cin >> b[i];
  dp[0] = 0;
  dp[1] = a[1];
  for (int i = 2; i <= n; i++) dp[i] = min (dp[i - 1] + a[i], d[i - 2] + b[i - 1]);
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
