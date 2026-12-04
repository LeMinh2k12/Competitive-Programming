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
long long l, r, a, b;

long long calc(long long x, long long a, long long b)
{
  if (x <= 0) return 0;
  long long res = x / a + x / b, g = __gcd(a, b);
  if (a / g <= x / b) 
  {
    long long lcm = (a / g) * b;
    res -= 2 * (x / lcm);
  }
  return res;
}

void solve()
{
  cin >> l >> r >> a >> b;
  cout << calc(r, a, b) - calc(l - 1, a, b) << '\n';  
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
