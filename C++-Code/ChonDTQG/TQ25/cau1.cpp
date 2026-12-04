/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CALO"
#define fi first
#define se second
using namespace std;

int tt = 1, n, k;
long long cur, res;


void solve()
{
  cin >> n >> k;
  cur = res = 0;
  vector<pair<int, int>> a(n);
  for (auto &x : a) 
  {
    cin >> x.fi >> x.se;
    if (x.se <= k) cur += x.fi;
    else
    {
      res = max (res, cur);
      cur = 0;
    }
  }
  cout << max (res, cur) << '\n';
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
