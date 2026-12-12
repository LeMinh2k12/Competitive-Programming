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

bool cmp(pair<int, int> x, pair<int, int> y)
{
  return x.se < y.se;
}

void solve()
{
  cin >> n >> m;
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  sort (a.begin(), a.end(), cmp);
  for (int i = 0; i < n && m > 0; i++)
  {
    k = min (a[i].fi, m);
    res += 1LL * a[i].se * k;
    m -= k;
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
