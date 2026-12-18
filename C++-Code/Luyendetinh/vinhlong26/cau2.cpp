/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1;
long double res;
long long a, b, h, c, cnt;

void solve()
{
  cin >> a >> b >> c >> h;
  if (a < b) swap(a, b);
  if (a > b  && b > 0 && c > 0 && h > 0 & h <= c)
  {
    if (c == h || (a - b) * (a - b) + h * h == c * c) cnt++;
    res = max (res, (long double) (a + b) * h / 2);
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
  cout << cnt << '\n' << fixed << setprecision(2) << res;
  return 0;
}
