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

long long res;
int tt = 1, n, p1, p2, p3, t1, t2;

void solve()
{
  res = 0;
  cin >> n >> p1 >> p2 >> p3 >> t1 >> t2;
  vector<pair<long long, long long>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  a.push_back({a[n - 1].se, 0});
  for (int i = 0; i < n; i++)
  {
    res += (a[i].se - a[i].fi) * p1;
    int k = a[i + 1].fi - a[i].se;
    if (k <= t1) res += k * p1;
    else if (k <= t1 + t2) res += t1 * p1 + (k - t1) * p2;
    else res += t1 * p1 + t2 * p2 + (k - t1 - t2) * p3;
  }
  cout << res << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
