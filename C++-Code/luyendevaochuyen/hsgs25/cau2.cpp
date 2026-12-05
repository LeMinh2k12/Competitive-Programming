/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

// 2 4 8 16 32 chu kì 4 % 5 thì cs 2 4 3 1 ==> chu kì 4 ko cs dư 0
// 3 9 27 81 243 chu kì 4 
int tt = 1, n, ans;

long long ltn(long long a, long long b)
{
  long long res = 1;
  for ( ; b; b >>= 1, a *= a)
  {
    if (b & 1) res *= a;
  }
  return res;
}

void solve() 

{
  cin >> n;
  n %= 4;
  ans = ltn(3, n);
  cout << ltn(2, ans) % 5 << '\n';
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
