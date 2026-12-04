/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1, a, b;

void solve()
{
  cin >> a >> b;
  int k = 7 - max (a, b);
  if (k == 6) cout << "1/1";
  else cout << k / __gcd(6, k) << '/' << 6 / __gcd(6, k) << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
