/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m;

void solve()
{
  cin >> n >> m;
  vector<int> a(n);
  vector<long long> f(n, 0);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  for (auto x : a) cout << x << ' ';
  cout << '\n';
  for (int i = 1; i < n; i++) f[i] = f[i - 1] + 1LL * i * (a[i] - a[i - 1]);
  auto it = upper_bound(f.begin(), f.end(), m) - f.begin() - 1; // số hợp lí nhất
  cout << a[it] + (m - f[it]) / (it + 1);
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
