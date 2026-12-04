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
long long x;

bool check (long long a, long long b)
{
  if (a >= b - 1) return ((b * (a + 1) - b * (b - 1) / 2) >= x);
  else return ((a + 1) * (a + 2) / 2 + (b - a - 1) >= x);
}

void solve()
{
  cin >> x;
  for (int i = 1; ; i++)
  {
    for (int j = 1; j <= i; j++)
    {
      if (check (i - j, j))
      {
        cout << i << '\n';
        return;
      }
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
