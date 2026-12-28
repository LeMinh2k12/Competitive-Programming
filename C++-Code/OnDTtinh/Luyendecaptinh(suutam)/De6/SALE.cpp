/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, x, y, l, r, k, sum, sum1, res;

void solve()
{
  cin >> n >> x >> y;
  vector <int> a (n);
  l = r = k = res = sum = sum1 = 0;
  for (auto &x : a) cin >> x;
  for ( ; r < n; r++)
  {
    sum += a[r];
    sum1 += a[r];
    while (y < sum)
    {
      sum -= a[l];
      l++;
    }
    while (x <= sum1)
    {
      sum1 -= a[k];
      k++;
    }
    res += (k - l);
  }
  cout << res << '\n';
}
 
signed main() {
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
