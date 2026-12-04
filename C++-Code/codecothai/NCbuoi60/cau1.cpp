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
long long n, m, a, k, p, q, x;

void solve()
{
  cin >> n >> m >> a >> k >> p >> q;
  x = ((n + a - 1) / a) * ((m + a - 1) / a);
  if (k < p / q) p = k * q;
  cout << (x / k) * p + min ((x % k) * q, p) << '\n';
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
