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
long long a, d, q, n;

long long ltn(long long x, long long y)
{
  long long res = 1;
  for ( ; y; x *= x, y >>= 1)
  {
    if (y & 1) res *= x;
  }
  return res;
}

void solve()
{
  cin >> a >> d >> q >> n;
  cout << a + (n - 1) * d << ' ' << n * (2 * a + (n - 1) * d) / 2 << ' ' << a * ltn (q, n - 1) << ' ';
  if (q == 1) cout << a * n;
  else cout << a * (ltn(q, n) - 1) / (q - 1);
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
