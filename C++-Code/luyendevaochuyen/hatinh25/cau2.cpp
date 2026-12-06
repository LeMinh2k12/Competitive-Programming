/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "NODK"
using namespace std;

int tt = 1; 
long long l, r, k;

long long calc(long long x)
{
  long long sum = x * (x + 1) / 2, m = x / k;
  long long sumk = k * (m * (m + 1) / 2);
  return sum - sumk;
}

void solve()
{
  cin >> l >> r >> k;
  cout << (long long)calc(r) - (long long)calc(l - 1) << '\n';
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
