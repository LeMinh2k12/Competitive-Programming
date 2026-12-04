/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e6 + 5;
const int mod = 20252026;

long long res, n, e, x;
int tt = 1;

vector<bool> p(maxn + 5, 1);

void pre()
{
  p[0] = p[1] = 0;
  for (int i = 2; i * i <= maxn; i++)
  {
    if (p[i])
    {
      for (int j = i * i; j <= maxn; j += i) p[j] = 0;
    }
  }
}

void solve()
{
  cin >> n;
  e = 0;
  x = 2;
  res = 1;
  while (x <= n)
  {
    e += n / x;
    x *= 2;
  }
  res = res * (2 * e + 1) % mod;
  for (int i = 3; i <= n; i += 2)
  {
    if (!p[i]) continue;
    e = 0;
    x = i;
    while (x <= n)
    {
      e += n / x;
      x *= i;
    }
    res = res * (2 * e + 1) % mod;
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
  pre();
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
