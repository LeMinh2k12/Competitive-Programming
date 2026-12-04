/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "BOBA"
using namespace std;

int tt = 1, n;
long long res;

void solve()
{
  cin >> n;
  res = 0;
  vector<int> a(n), b(n), c(n);
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  for (auto &x : c) cin >> x;
  sort (a.begin(), a.end());
  sort (b.begin(), b.end());
  sort (c.begin(), c.end());
  for (auto x : b) // try j
  {
    int i = lower_bound(a.begin(), a.end(), x) - a.begin();
    int k = c.end() - upper_bound(c.begin(), c.end(), x);
    res += 1LL * i * k;
  }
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
