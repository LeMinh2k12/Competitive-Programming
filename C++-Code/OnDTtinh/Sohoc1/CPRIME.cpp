/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n;

bool check (int x)
{
  if (x < 2) return 0;
  if (x == 2 || x == 3) return 1;
  if (x % 2 == 0 || x % 3 == 0) return 0;
  for (int i = 5; i * i <= x; i += 6)
  {
    if (x % i == 0 || x % (i + 2) == 0) return 0;
  }
  return 1;
}

int rev (int x)
{
  int res = 0;
  while (x)
  {
    res = res * 10 + (x % 10);
    x /= 10;
  }
  return res;
}

void solve()
{
  cin >> n;
  cout << (check(n) && check (rev (n))) << '\n';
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
