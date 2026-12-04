/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CAU1"
using namespace std;

int tt = 1;
long long a, b, k;

long long tsqrt(long long x)
{
  long long y = sqrt(x);
  if (y * y > x) y--;
  if ((y + 1) * (y + 1) <= x) y++;
  return y;
}

void solve()
{
  cin >> a >> b;
  if (a) k = tsqrt(b) - tsqrt(a - 1);
  else k = b - tsqrt(b);
  cout << (b - a - k) + 1 << '\n';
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
