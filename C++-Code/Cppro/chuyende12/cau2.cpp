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

long long tt = 1, n, k, res;

bool cmp (pair<pair<string, string>, long long> a, pair<pair<string, string>, long long> b)
{
  if (a.se == b.se) return a.fi.se < b.fi.se; // sort <-- thoe .fi.se
  return a.se > b.se; // sort --> theo .se
}

void solve()
{
  cin >> n;
  vector<pair<pair<string, string>, long long>> a(n);
  for (auto &x : a)
  {
    cin >> x.fi.fi >> x.fi.se >> x.se >> k;
    x.se *= k;
    res += x.se;
  }
  sort (a.begin(), a.end(), cmp);
  cout << a[0].fi.fi << " | " << a[0].fi.se << " | " << a[0].se << '\n';
  if (1 < n) cout << a[1].fi.fi << " | " << a[1].fi.se << " | " << a[1].se << '\n';
  if (2 < n) cout << a[2].fi.fi << " | " << a[2].fi.se << " | " << a[2].se << '\n';
  cout << "TOTAL: " << res << '\n';
}
 
signed main() {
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