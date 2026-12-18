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

int tt = 1, n, c, b;

void solve()
{
  cin >> n;
  vector<pair<long long, pair<long long, long long>>> a(n);
  for (auto &x : a)
  {
    cin >> x.se.fi >> x.se.se;
    x.fi = x.se.fi * x.se.fi + x.se.se * x.se.se;
  }
  cin >> c >> b;
  sort (a.begin(), a.end());
  for (int i = 0; i < min (5, n); i++) cout << a[i].se.fi + c << ' ' << a[i].se.se + b << '\n';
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
