/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, l, r;
pair <int, int> res;

int calc (int x)
{
  int uocj = 2;
  if (x == 1) return 1;
  for (int i = 2; i * i <= x; i++)
  {
    if (x % i == 0) uocj += 1 + (x / i != i);
  }
  return uocj;
}

void solve()
{
  cin >> l >> r;
  for (int i = l; i <= r; i++)
  {
    //cout << i << ' ' << calc (i) << '\n';
    if (res.second < calc (i))
    {
      res.first = i;
      res.second = calc (i);
    }
  }
  cout << res.first << ' ' << res.second << '\n';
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
