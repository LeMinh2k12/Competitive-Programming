/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long c;
int tt = 1, a, b, res;

void solve()
{
  cin >> a >> b;
  res = 0;
  for (int i = 1; i <= 2 * b; i++)
  {
    if (i == b) continue; // dkxd
    c = 1LL * a * i * (2 * b - i);
    res += (0 <= c && c % (1LL * b * b) == 0);
    //cout << c << ' ';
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
