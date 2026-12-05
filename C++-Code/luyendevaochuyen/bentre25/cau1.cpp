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

int tt = 1, x, y, a, b;

void solve()
{
  map<int, int> d1, d2;
  a = b = 0;
  while (cin >> x >> y)
  {
    if (x == y == 172) break;
    d1[x]++;
    d2[y]++;
  }
  for (auto x : d1) 
  {
    if (x.se & 1) a = x.se;
  }
  for (auto x : d2)
  {
    if (x.se & 1) b = x.se;
  }
  cout << a << ' ' << b << '\n';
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
