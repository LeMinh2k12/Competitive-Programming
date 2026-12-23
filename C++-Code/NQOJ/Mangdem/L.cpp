/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  vector<int> res;
  vector<int> a (n);
  vector<bool> f(1e6 + 5, 0);
  for (auto &x : a)
  {
    cin >> x;
    if (!f[x]) 
    {
      res.push_back(x);
      f[x] = 0;
    }
  }
  for (auto x : res) cout << x << ' ';
  cout << '\n' << res.size() << '\n';
}
 
signed main() {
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
