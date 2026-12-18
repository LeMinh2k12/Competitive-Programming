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

long long res;
int tt = 1, n, m, k;

bool cmp(pair<pair<int, int>, int> a, pair<pair<int, int>, int> &b) 
{
  if (a.fi.se == b.fi.se) return a.fi.fi < b.fi.fi;
  return a.fi.se < b.fi.se;
}

void solve()
{
  cin >> m >> n;
  res = 0;
  vector<pair<pair<int, int>, int>> a(n);
  vector<int> b(n);
  for (int i = 0; i < n; i++)
  {
    cin >> a[i].fi.fi >> a[i].fi.se;
    a[i].se = i;
  }
  sort (a.begin(), a.end(), cmp);
  for (int i = 0; i < n && 0 < m; i++)
  {
    k = min (a[i].fi.fi, m);
    b[a[i].se] = k;
    res += 1LL * k * a[i].fi.se;
    m -= k;
  }
  cout << res << '\n';
  for (auto x : b) cout << x << '\n';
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
