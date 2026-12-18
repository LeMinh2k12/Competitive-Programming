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

int tt = 1, n, m, cnt;

bool cmp(pair<int, int> a, pair<int, int> b)
{
  if (a.se == b.se) return a.fi < b.fi;
  return a.se < b.se;
}

void solve()
{
  cin >> n >> m;
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi;
  for (auto &x : a) cin >> x.se;
  sort (a.begin(), a.end(), cmp);
  for (int i = 0; i < n; i++)
  {
    if (m >= a[i].fi)
    {
      cnt++;
      m -= a[i].fi;
    }
    else break;
  }
  cout << cnt << '\n';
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
