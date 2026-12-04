/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, res;

void solve()
{
  cin >> n;
  res = 2e9;
  vector<int> a(n), b(n);
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  sort (b.begin(), b.end());
  for (auto x : a)
  {
    auto it = lower_bound(b.begin(), b.end(), -x);
    if (it - b.end()) res = min (res, abs(x + *it));
    if (it - b.begin()) res = min (res, abs(x + b[it - b.begin() - 1]));
    if (!res)
    {
      cout << 0 << '\n';
      return;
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
