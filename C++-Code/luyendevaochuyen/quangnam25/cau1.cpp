/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CAU1"
using namespace std;

int tt = 1, a, b, x, y, l, r;

void solve()
{   
  cin >> a >> b >> x >> y;
  l = 1e9, r = 1e9;
  if (a % x == 0) l = a / x;
  if (a % y == 0) l = min(l, a / y);
  if (b % x == 0) r = b / x;
  if (b % y == 0) r = min(r, b / y);
  cout << l + r << '\n';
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