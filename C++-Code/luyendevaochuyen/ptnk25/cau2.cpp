/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, p, d, res, last_pos;

void solve()
{
  cin >> n >> p >> d;
  vector<int> a(n);
  last_pos = res = 0;
  for (auto &x : a) cin >> x;
  a.push_back(d);
  a.push_back(0);
  sort (a.begin(), a.end());
  for (int i = 1; i < n + 1; i++)
  {
    if (a[i] - a[i - 1] > p)
    {
      cout << -1 << '\n';
      return;
    }
  }
  for (int i = 1; i <= n; i++)
  {
    if (a[i + 1] - last_pos > p)
    {
      last_pos = a[i];
      res++;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
