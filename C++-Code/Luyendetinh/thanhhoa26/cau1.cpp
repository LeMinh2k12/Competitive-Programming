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
long long l, r, res;

long long calc(long long x)
{
  long long k = x / 10;
  return 4 * k;
}

void solve() // 1 4 9 16 25 36 49 64 81 100
{
  cin >> l >> r;
  res = 0;
  if (r - l < 10)
  {
    for (int i = l; i <= r; i++) res += (i % 10 == 1 || i % 10 == 4 || i % 10 == 6 || i % 10 == 9);
    cout << res << '\n';
    return;
  }
  while (l % 10 != 0)
  {
    if (l % 10 == 1 || l % 10 == 4 || l % 10 == 6 || l % 10 == 9) res++;
    l++;
  }
  while (r % 10 != 0)
  {
    if (r % 10 == 1 || r % 10 == 4 || r % 10 == 6 || r % 10 == 9) res++;
    r--;
  }
  res += (calc(r) - calc(l));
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
