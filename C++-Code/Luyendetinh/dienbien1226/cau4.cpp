/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int mod = 1e9 + 7;

int tt = 1;
long long a, n;

long long ltn(long long a, long long n)
{
  long long res = 1;
  for ( ; n; a = (a * a) % mod, n >>= 1)
  {
    if (n & 1) res = (res * a) % mod;
  }
  return res;
}

void solve()
{
  cin >> a >> n;
  cout << ltn(a, n) << '\n';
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
