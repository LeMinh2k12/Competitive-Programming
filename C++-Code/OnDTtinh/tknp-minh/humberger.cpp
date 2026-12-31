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

string s;
int tt = 1, a, b, c, x, y, z, k, l, r, mid, res, k1, k2, k3;

void solve()
{
  cin >> s >> a >> b >> c >> x >> y >> z >> k;
  k1 = k2 = k3 = l = res = 0;
  r = 1e13;
  for (auto c : s)
  {
    if (c == 'B') k1++;
    else if (c == 'S') k2++;
    else k3++;
  }
  while (l <= r)
  {
    mid = (l + r) / 2;
    if (max (0LL, mid * k1 - a) * x + max (0LL, mid * k2 - b) * y + max (0LL, mid * k3 - c) * z <= k)
    {
      res = mid;
      l = mid + 1;
    }
    else r = mid - 1;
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