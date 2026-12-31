/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, l, r, mid, sum, res;

void solve()
{
  cin >> n >> k;
  vector <int> a (n);
  for (auto &x : a) cin >> x;
  res = -1;
  l = 0;
  r = *max_element(a.begin(), a.end()) - 1;
  while (l <= r)
  {
    mid = (l + r) / 2;
    sum = 0;
    for (auto x : a)
    {
      sum += max (0, x - mid);
      if (k <= sum) break;
    }
    if (k <= sum)
    {
      res = mid;
      l = mid + 1;
    }
    else r = mid - 1;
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
