/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long res;
int tt = 1, n;

void solve()
{
  cin >> n;
  res = 0;
  vector <int> a (n), b (n), c (n);
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  for (auto &x : c) cin >> x;
  sort (c.begin(), c.end());
  for (auto x : a)
  {
    for (auto y : b)
    {
      auto it1 = lower_bound(c.begin(), c.end(), abs(x - y) + 1);
      auto it2 = lower_bound(c.begin(), c.end(), x + y);
      res += max<int> (0, it2 - it1);
    }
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
