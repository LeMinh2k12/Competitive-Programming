/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, res, k, x;

void solve()
{
  cin >> n;
  if (n < 5) // min a = 3, b = 4, c = 5
  {
    cout << 0 << '\n';
    return;
  }
  res = 1; // base c = 5
  for (int i = 6; i <= n; i++)
  {
    for (int j = 1; j < i; j++)
    {
      k = i * i - j * j;
      x = sqrt(k);
      if (x >= j && x * x == k) res++;
    }
  }
  cout << res << '\n';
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
