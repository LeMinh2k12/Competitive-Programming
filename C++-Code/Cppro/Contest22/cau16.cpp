/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, cur, k, x;

void solve()
{
  cin >> n;
  for (int i = 1; ; i++)
  {
    cur = n;
    k = 0;
    while (cur)
    {
      x = min (cur, i);
      k += x;
      if (k * 2 >= n)
      {
        cout << i << '\n';
        return;
      }
      cur -= x;
      cur -= cur / 10;
      if ((k + cur) * 2 < n) break;
    }
    if (k * 2 >= n)
    {
      cout << i << '\n';
      return;
    }
  }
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
