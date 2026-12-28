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
long long n, k;
__uint128_t a, b;

void solve()
{
  cin >> n;
  a = b = 0;
  k = n;
  if (k & 1) k--;
  a = (__uint128_t)(k + 2) * ((k - 2) / 2 + 1) / 2;
  if (!(n & 1)) n--;
  b = (__uint128_t)(n + 1) * ((n - 1) / 2 + 1) / 2;
  k = a - b;
  cout << k << '\n';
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
