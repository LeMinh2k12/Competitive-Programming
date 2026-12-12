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

int tt = 1, n, d, last_pos, res;

bool cmp(pair<int, int> x, pair<int, int> y)
{
  if (x.se != y.se) return x.se < y.se;
  return x.fi < y.fi;
}

void solve()
{
  cin >> n >> d;
  res = 1; // kiểu deck j cx ph đc 1 lần =)))
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  sort (a.begin(), a.end(), cmp);
  last_pos = a[0].se; // ưu tiên xem sếch sớm 🐧 🐧 🐧 
  for (int i = 1; i < n; i++)
  {
    if (a[i].fi - d >= last_pos)
    {
      res++;
      last_pos = a[i].se;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
