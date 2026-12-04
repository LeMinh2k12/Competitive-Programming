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

int tt = 1, n, m, res, k;

void solve()
{
  res = 0;
  cin >> n >> m;
  vector<pair<int, int>> a(m);
  for (auto &x : a) cin >> x.se >> x.fi;
  sort (a.begin(), a.end(), greater<>());
  for (int i = 0; i < m && 0 < n; i++)
  {
    k = min (n, a[i].se);
    res += k * a[i].fi;
    n -= k;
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
