/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1, a, b, c;

void solve()
{
  cin >> a >> b >> c;
  long long x = (a + c - 1) / c, y = (b + c - 1) / c;
  cout << x * y;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  // /cin >> tt;
  while (tt--) solve();
  return 0;
}
