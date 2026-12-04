/**
-    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

int tt = 1, n, t, m;
long long g;

bool cmp(pair<int, int> a, pair<int, int> b)
{
  return a.fi * b.se < a.se * b.fi;
}

void solve()
{
  cin >> n;
  vector<pair<int, int>> ps;
  while (n--)
  {
    cin >> t >> m;
    if (m)
    {
      if (m < 0) { m *= -1; t *= -1; }
      g = __gcd(abs(t), abs(m));
      ps.push_back({t / g, m / g});
    }
  }
  sort (ps.begin(), ps.end(), cmp);
  for (auto x : ps) cout << x.fi << '/' << x.se << '\n';
  if (1 < ps.size()) // trâu thẳng =)))
  {
    g = __gcd(abs(ps[0].fi * ps[1].se + ps[1].fi * ps[0].se), ps[0].se * ps[1].se);
    cout << (ps[0].fi * ps[1].se + ps[1].fi * ps[0].se) / g << '/' << (ps[0].se * ps[1].se) / g << '\n';
  }
  if (2 < ps.size()) 
  {
    g = __gcd(abs(ps[2].fi * ps[0].se - ps[0].fi * ps[2].se), ps[2].se * ps[0].se);
    cout << (ps[2].fi * ps[0].se - ps[0].fi * ps[2].se) / g << '/' << (ps[2].se * ps[0].se) / g << '\n';
  }
  if (3 < ps.size()) 
  {
    g = __gcd(abs(ps[0].fi * ps[3].fi), ps[0].se * ps[3].se);
    cout << (ps[0].fi * ps[3].fi) / g << '/' << (ps[0].se * ps[3].se) / g << '\n';
  }
  if (4 < ps.size()) 
  {
    g = __gcd(abs(ps[4].fi * ps[0].se), ps[4].se * ps[0].fi);
    cout << (ps[4].fi * ps[0].se) / g << '/' << (ps[4].se * ps[0].fi) / g << '\n';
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
  while (tt--) solve();
  return 0;
}