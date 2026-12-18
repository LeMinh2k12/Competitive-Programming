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
long long n;

int calc (int x)
{
  int sum = 0;
  while (x)
  {
    sum += (x % 10);
    x /= 10;
  }
  return sum;
}

void solve()
{
  cin >> n;
  for (int i = 1; i <= 1e7; i++)
  {
    if (1LL * i * (calc(i) + i) > n) break;
    if (1LL * i * (calc(i) + i) == n)
    {
      cout << i << '\n';
      return;
    }
  }
  cout << -1 << '\n';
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
