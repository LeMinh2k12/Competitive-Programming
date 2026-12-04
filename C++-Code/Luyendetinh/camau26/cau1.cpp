/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "XEPPHONG"
using namespace std;

int tt = 1;
long long n;

void solve()
{
  cin >> n;
  if (n % 3 == 0) cout << 0 << ' ' << n / 3;
  else if (n % 3 == 1) cout << 2 << ' ' << (n - 4) / 3;
  else cout << 1 << ' ' << (n - 2) / 3;
  cout << '\n';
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
