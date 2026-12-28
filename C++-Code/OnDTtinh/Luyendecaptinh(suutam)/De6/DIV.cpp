/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, k;
long long l, r;

long long calc (long long x)
{
  return (x / 100) * ((99 / k) + 1) + ((x % 100) / k) + 1;
}

void solve()
{
  cin >> l >> r;
  cout << calc (r) - calc (l - 1) << '\n';
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  cin >> tt >> k;
  while (tt--) solve();
  return 0;
}
