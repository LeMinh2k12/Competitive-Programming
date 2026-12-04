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

int tt = 1, n, t, res;

void solve()
{
  cin >> n >> t;
  res = 2;
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  sort (a.begin(), a.end());
  for (int i = 0; i < n - 1; i++)
  {
    int k = 2 * (a[i + 1].fi - a[i].fi) - (a[i].se + a[i + 1].se);
    if (k > 2 * t) res += 2;
    else res += (k == 2 * t);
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
