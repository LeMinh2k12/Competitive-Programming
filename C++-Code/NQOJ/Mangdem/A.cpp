/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m;

void solve()
{
  cin >> n;
  vector<pair<int, bool>> a(n);
  for (auto &x : a) 
  {
    cin >> x.first;
    x.second = 1;
  }
  cin >> m;
  for (int x, i = 0; i < m; i++)
  {
    cin >> x;
    a[--x].second = 0;
  }
  for (auto x : a)
  {
    if (x.second) cout << x.first << ' ';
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
