/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, t, a, b, x, y, res;

void solve()
{
  cin >> t >> a >> b;
  res = 0;
  if (2 <= t && t <= 6)
  {
    x = 6;
    y = 10;
  }
  else
  {
    x = 10;
    y = 15;
  }
  a = max (a, 6);
  b = max (b, 6);
  for (int i = a; i < b; i++)
  {
    if (i < 12) res += x;
    else if (i < 18) res += y;
    else if (20 <= i) res += 20;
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
