/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e6 + 5;

int tt = 1, n, res;

vector<bool> p(maxn + 5, 1);

void pre()
{
  p[0] = p[1] = 0;
  for (int i = 2; i * i <= maxn; i++)
  {
    if (p[i])
    {
      for (int j = i * i; j <= maxn; j += i) p[j] = 0;
    }
  }
}

void solve()
{
  cin >> n;
  vector<int> a(n), dp(n, 0);
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n; i++)
  {
    if (!p[a[i]]) continue;
    dp[i] = 1;
    for (int j = 0; j <= i; j++)
    {
      if (a[j] < a[i] && p[a[j]]) dp[i] = max (dp[i], dp[j] + 1);
    }
  }
  //for (auto x : dp) cout << x << ' ';
  cout << *max_element(dp.begin(), dp.end()) << '\n';
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  pre();
  cin >> tt;
  while (tt--) solve();
  return 0;
}
