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
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  for (int i = 0; i < n - 1; i++)
  {
    if (binary_search(a.begin() + i, a.end(), a[i] + m))
    {
      cout << a[i] << ' ' << *lower_bound(a.begin() + i, a.end(), a[i] + m) << '\n';
      return;
    }
  }
  cout << -1 << '\n';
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
