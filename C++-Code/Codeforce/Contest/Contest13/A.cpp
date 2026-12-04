/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1, n, a, b;

int calc(int x, int y)
{
  int res = 0;
  while (x)
  {
    res += (x % y);
    x /= y;
  }
  return res;
}

void solve()
{
  cin >> n;
  a = 0;
  b = n - 2;
  for (int i = 2; i < n; i++) a += calc (n, i);
  int k = __gcd(a, b);
  cout << a / k << '/' << b / k << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
