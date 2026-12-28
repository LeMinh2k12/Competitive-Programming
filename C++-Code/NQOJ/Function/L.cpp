/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, a, b, c, d, e;

void solve()
{
  cin >> a >> b >> c >> d;
  a = a * d + c * b;
  b *= d;
  e = __gcd (abs(a), abs(b));
  a /= e;
  b /= e;
  if (b < 0) 
  {
    a *= -1;
    b *= -1;
  }
  if (b == 1) cout << a;
  else cout << a << '/' << b;
  cout << '\n';
}
 
signed main() {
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
