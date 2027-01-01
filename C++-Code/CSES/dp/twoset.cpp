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
long long sum, x;

void solve()
{
  cin >> n;
  sum = 1LL * n * (n + 1) / 2;
  if (sum & 1)
  {
    cout << 0;
    return;
  }
  x = sum >> 1;
  vector <long long> dp (x + 5, 0);
  dp[0] = 1;
  for (int i = 1; i < n; i++)
  {
    for (int j = x; j >= i; j--) dp[j] = (dp[j] + dp[j - i]) % mod;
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
