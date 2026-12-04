/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, x, res;

void solve()
{
  cin >> n >> x;
  res = 0;
  vector<int> a(n);
  for (auto &k : a)
  {
    cin >> k;
    k = (k - 1) / x + 1;
  }
  sort (a.begin(), a.end());
  for (int i = 1; i < n; i++) res = max (res, a[i - 1] - i);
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
