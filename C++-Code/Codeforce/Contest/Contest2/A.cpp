/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define fi first
#define se second
using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  vector<pair<string, int>> a(n);
  map<string, int> cnt, sum;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i].fi >> a[i].se;
    cnt[a[i].fi] += a[i].se;
  }
  int mx = -1e9;
  for (auto x : cnt) mx = max (mx, x.se);
  for (int i = 0; i < n; i++)
  {
    sum[a[i].fi] += a[i].se;
    if (cnt[a[i].fi] == mx && sum[a[i].fi] >= mx)
    {
      cout << a[i].fi << '\n';
      return;
    }
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
