/**
 *   author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

int tt = 1, n;
long long t, m, g;

bool cmp(pair<long long, long long> a, pair<long long, long long> b)
{
  return (__int128)a.fi * b.se < (__int128)a.se * b.fi;
}

void solve()
{
  cin >> n;
  vector<pair<long long, long long>> ps;
  while (n--)
  {
    cin >> t >> m;
    if (m != 0)
    {
      if (m < 0) { m *= -1; t *= -1; }
      g = std::__gcd(abs(t), abs(m));
      ps.push_back({t / g, m / g});
    }
  }
  sort (ps.begin(), ps.end(), cmp);
  for (auto x : ps) cout << x.fi << '/' << x.se << '\n';

  if (1 < ps.size()) // trâu thẳng =)))
  {
    long long num = ps[0].fi * ps[1].se + ps[1].fi * ps[0].se;
    long long den = ps[0].se * ps[1].se;
    if (num == 0) cout << "0/1\n";
    else 
    {
      g = std::__gcd(abs(num), abs(den));
      cout << num / g << '/' << den / g << '\n';
    }
  }
  if (2 < ps.size()) 
  {
    long long num = ps[2].fi * ps[0].se - ps[0].fi * ps[2].se;
    long long den = ps[2].se * ps[0].se;
    if (num == 0) cout << "0/1\n";
    else 
    {
      g = std::__gcd(abs(num), abs(den));
      cout << num / g << '/' << den / g << '\n';
    }
  }
  if (3 < ps.size()) 
  {
    long long num = ps[0].fi * ps[3].fi;
    long long den = ps[0].se * ps[3].se;
    if (num == 0) cout << "0/1\n";
    else 
    {
      if (den < 0) { num = -num; den = -den; }
      g = std::__gcd(abs(num), abs(den));
      cout << num / g << '/' << den / g << '\n';
    }
  }
  if (4 < ps.size()) 
  {
    long long num = ps[4].fi * ps[0].se;
    long long den = ps[4].se * ps[0].fi;
    if (num == 0) cout << "0/1\n";
    else 
    {
      if (den < 0) { num = -num; den = -den; }
      g = std::__gcd(abs(num), abs(den));
      cout << num / g << '/' << den / g << '\n';
    }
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