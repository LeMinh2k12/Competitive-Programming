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

long long res;
int tt = 1, n;

void solve()
{
  cin >> n;
  vector<long long> a(n), dp1(n), dp2(n);
  for (auto &x : a) cin >> x;
  dp1[0] = a[0];
  dp2[0] = (a[0] * a[0]) % mod;
  res = dp2[0];
  for (int i = 1; i < n; i++)
  {
    dp1[i] = (dp1[i - 1] + 1LL * (i + 1) * a[i] % mod) % mod;
    dp2[i] = (dp2[i - 1] + 2LL * a[i] % mod * dp1[i - 1] % mod + (i + 1) * 1LL * (a[i] * a[i]) % mod) % mod;
    res = (res + dp2[i]) % mod;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
