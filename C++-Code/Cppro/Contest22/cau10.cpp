/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k;

void solve()
{
  cin >> n >> k;
  vector<int> a(n), b(n), f;
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  for (auto x : a)
  {
    for (auto y : b) f.push_back(x + y);
  }
  sort(f.begin(), f.end());
  for (int i = 0; i < k; i++) cout << f[i] << ' ';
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
