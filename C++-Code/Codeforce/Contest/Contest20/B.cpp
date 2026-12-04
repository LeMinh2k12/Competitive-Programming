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
double long a, b, c;

void solve()
{
  cin >> a >> b >> c;
  cout << fixed << setprecision(5);
  if (!a)
  {
    if (!b)
    {
      if (!c) cout << -1;
      else cout << 0;
    }
    else cout << 1 << '\n' << -c / b;
  }
  else
  {
    double long delta = b * b - 4 * a * c;
    if (delta < 0) cout << 0;
    else if (!delta) cout << 1 << '\n' << -b / (2 * a);
    else
    {
      double long x1 = (-b - sqrtl(delta)) / (2 * a) + 0.0L;
      double long x2 = (-b + sqrtl(delta)) / (2 * a) + 0.0L;
      if (x1 > x2) swap(x1, x2);
      cout << 2 << '\n' << x1 << '\n' << x2;
    }
  }
  cout << '\n';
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
