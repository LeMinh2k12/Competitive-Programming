/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, l, r, res;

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

bool sumd (int x)
{
  int sum = 0;
  while (x)
  {
    sum += (x % 10);
    x /= 10;
  }
  return check(sum);
}

void solve()
{
  cin >> l >> r;
  for (int i = l; i <= r; i++) res += (sumd (i) && check (i));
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
