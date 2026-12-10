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
long long l, r;

long long calc(long long x)   
{
  return 45 * (x / 9) + ((x % 9) * ((x % 9) + 1)) / 2; // tính chu kì 9 tổng 1 chu kì là 45 ==> tính chu kì phép chia c++ giảm nên ph cộng bù
}

void solve()
{
  cin >> l >> r;
  cout << calc(r) - calc(l - 1) << '\n';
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
