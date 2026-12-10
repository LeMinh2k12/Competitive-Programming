/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "DACBIET"
using namespace std;

int tt = 1; 
long long s, e, a, b;

long long calc(long long x)
{
  long long l = x / a, r = x / b, k = x / (a / __gcd(a, b) * b);
  return l + r - 2 * k;
}

void solve()
{
  cin >> s >> e >> a >> b;
  cout << calc(e) - calc(s - 1);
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