/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, l, r, x, res;

bool check (int x)
{
  int y = sqrt(x);
  if (y * y < x) y++;
  if (y * y > x) y--;
  return (y * y == x);
}

void solve()
{
  cin >> l >> r;
  res = 0;
  l++;
  r--;
  x = sqrt(l);
  if (x * x != l) l = (x + 1) * (x + 1);
  while (l <= r)
  {
    res += l;
    l += 2 * sqrt(l) + 1;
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
