/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "MIND"
using namespace std;

int tt = 1, n, res;

void solve()
{
  cin >> n;
  res = 1e9;
  vector<int> a(n), b, c;
  for (auto &x : a)
  {
    cin >> x;
    if (x & 1) b.push_back(x);
    else c.push_back(x);
  }
  sort (b.begin(), b.end());
  sort (c.begin(), c.end());
  b.erase(unique(b.begin(), b.end()), b.end());
  c.erase(unique(c.begin(), c.end()), c.end());
  for (int i = 1; i < b.size(); i++) res = min (res, b[i] - b[i - 1]);
  for (int i = 1; i < c.size(); i++) res = min (res, c[i] - c[i - 1]);
  if (res == 1e9) cout << -1;
  else cout << res;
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
