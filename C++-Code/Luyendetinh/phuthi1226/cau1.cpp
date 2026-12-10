/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CAU1"
using namespace std;

int tt = 1;

void solve()
{
  vector<int> a(8);
  for (auto &x : a) cin >> x;
  if (a[0] + 7 == a[7]) cout << "ascending";
  else if (a[0] - 7 == a[7]) cout << "descending";
  else cout << "mixed";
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
