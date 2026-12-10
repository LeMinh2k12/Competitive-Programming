/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, res;

bool check(int x)
{
  return (x == 0 || x == 1 || x == 3 || x == 4 || x == 5 || x == 7 || x == 9);
}

bool chk(int x)
{
  int sum = 0;
  while (x)
  {
    if (!check(x % 10)) return 0;
    sum += (x % 10);
    x /= 10;
  }
  return (sum % 3 == 0);
}

void solve()
{
  cin >> n;
  res = 0;
  for (int i = 10; i <= n; i++) res += chk(i);
  if (!res) cout << -1;
  else cout << res;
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
