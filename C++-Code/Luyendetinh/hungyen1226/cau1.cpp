/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "KTOTAL"
using namespace std;

int tt = 1;
__int128_t ans;
long long n, m, k, x;

void solve()
{
  cin >> n >> m >> k;
  x = n / m * m + k;
  if (x > n) x -= m;
  if (k > 0) ans = (__int128)(x + k) * ((x - k) / m + 1) / 2;
  else ans = (__int128)(x + m) * (x / m) / 2;
  cout << (long long)ans << '\n';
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