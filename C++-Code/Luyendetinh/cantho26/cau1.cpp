/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "DAPAN"
using namespace std;

int tt = 1, x, y, a, b, c, d, sum;

void solve()
{
  cin >> x >> y >> a >> b >> c >> d;
  sum = x + y;
  if (sum == a) cout << 'A';
  else if (sum == b) cout << 'B';
  else if (sum == c) cout << 'C';
  else cout << 'D';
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
