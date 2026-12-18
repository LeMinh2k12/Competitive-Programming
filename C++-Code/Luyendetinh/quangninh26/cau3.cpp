/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long res;
int tt = 1, n, b, k1, k2;

void solve()
{
  cin >> n >> b >> k1 >> k2;
  res = 0;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  sort (a.rbegin(), a.rend());
  for (int i = 0; i < k1; i++) a[i] >>= 1;
  sort (a.rbegin(), a.rend());
  for (int i = 0; i < k2; i++) a[i] -= b;
  for (auto x : a) res += max (0, x);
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
