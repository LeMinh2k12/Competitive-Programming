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

int tt = 1, n, q, l, r;

void solve()
{
  cin >> n >> q;
  vector<pair<long long, long long>> f(n + 1);
  f[0].fi = f[0].se = 0;
  for (int x, y, i = 1; i <= n; i++)
  {
    cin >> x >> y;
    f[i].fi = f[i - 1].fi + x;
    f[i].se = f[i - 1].se + y;
  }
  while (q--)
  {
    cin >> l >> r;
    cout << f[r].fi - f[l - 1].fi << ' ' << f[r].se - f[l - 1].se << '\n';
  }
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
