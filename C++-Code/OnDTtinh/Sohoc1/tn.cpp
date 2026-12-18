/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, res;

void solve()
{
  cin >> n;
  vector<int> a(n);
  cin >> res;
  a[0] = res;
  for (int i = 1; i < n; i++)
  {
    cin >> a[i];
    res = res * a[i] / __gcd (res, a[i]);
  }
  cout << res << '\n';
  for (auto x : a) cout << res / x << ' ';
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
