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

int tt = 1, n, k, res, last_pos;

bool cmp(pair <int, int> a, pair<int, int> b)
{
  return a.se < b.se;
}

void solve()
{
  cin >> n >> k;
  res = 1;
  last_pos = 0;
  vector<pair <int, int>> a(k);
  for (int i = 0; i < k; i++)
  {
    cin >> a[i].fi >> a[i].se;
    if (a[i].fi > a[i].se) swap (a[i].fi, a[i].se); 
  }
  sort (a.begin(), a.end(), cmp);
  for (int i = 0; i < k; i++)
  {
    if (a[i].fi > last_pos)
    {
      res++;
      last_pos = a[i].se - 1;
    }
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
