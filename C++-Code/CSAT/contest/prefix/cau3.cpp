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
  vector<pair<int, pair<int, int>>> f(n + 5);
  f[0].fi = f[0].se.fi = f[0].se.se = 0;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    f[i].fi = f[i - 1].fi;
    f[i].se.fi = f[i - 1].se.fi;
    f[i].se.se = f[i - 1].se.se;
    if (x == 1) f[i].fi++;
    else if (x == 2) f[i].se.fi++;
    else f[i].se.se++;
  }
  while (q--)
  {
    cin >> l >> r;
    cout << f[r].fi - f[l - 1].fi << ' ' << f[r].se.fi - f[l - 1].se.fi << ' ' << f[r].se.se - f[l - 1].se.se << '\n';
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
