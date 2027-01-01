/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, sum;

void solve()
{
  n = tt + 1;
  sum = tt = 0;
  vector <int> res;
  vector <int> a (n + 5);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    sum += a[i];
  }
  vector <bool> dp (sum + 5, 0);
  dp[0] = 1;
  for (int i = 1; i <= n; i++)
  {
    for (int j = sum; j >= a[i]; j--)
    {
      if (dp[j - a[i]]) dp[j] = 1;
    }
  }
  for (int i = 1; i <= sum; i++)
  {
    if (dp[i]) res.push_back(i);
  }
  cout << res.size() << '\n';
  for (auto x : res) cout << x << ' ';
  cout << '\n';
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
