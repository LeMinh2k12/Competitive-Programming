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
long long x, y, n, res;

void solve()
{
  cin >> x >> y >> n;
  res = 0;
  if (!n) cout << 0;
  else
  {
    res += (n / 7) * (5 * x + 2 * y);
    for (int i = 1; i <= n % 7; i++)
    {
      if (i == 1) res += y;
      else res += x;
    }
    cout << res;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
