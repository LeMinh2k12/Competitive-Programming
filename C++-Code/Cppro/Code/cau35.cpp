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
long long n, m, k;

long long ltnn(long long a, long long n)
{
  long long res = 1;
  for ( ; n; n >>= 1, a = (a * a) % mod)
  {
    if (n & 1) res = (res * a) % mod;
  }
  return res;
}

void solve()
{
  cin >> n >> m >> k;
  cout << ltnn(m, k - 1) << '\n';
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
