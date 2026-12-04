/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

int tt = 1, n, k, mn, mx;

void solve()
{
  cin >> n >> k;
  mn = 1e9;
  mx = -1e9;
  vector<pair<int, int>> a(n);
  for (auto &x : a)
  {
    cin >> x.fi >> x.se;
    if (x.fi > x.se) swap(x.fi, x.se);
    mx = max (mx, x.fi);
    mn = min (mn, x.se);
  }
  if (mx > mn) cout << -1;
  else if (k < mx) cout << mx - k;
  else if (k > mn) cout << k - mn;
  else cout << 0;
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
