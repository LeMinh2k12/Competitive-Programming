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
long long a, b;

void solve()
{
  cin >> a >> b;
  if (b % a != 0)
  {
    cout << "-1\n";
    return;
  }
  b /= a;
  for (long long i = sqrtl (b); i > 0; i--)
  {
    if (b % i == 0 && __gcd (i, b / i) == 1)
    {
      cout << a * (i + b / i) << '\n';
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
