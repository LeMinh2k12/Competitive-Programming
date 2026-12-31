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
int tt = 1, n, s;

void solve()
{
  cin >> n >> s;
  res = 1e18;
  vector<int> a (n + 1);
  vector<long long> f (n + 1, 0);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    f[i] = f[i - 1] + a[i];
  }
  //for (auto x : f) cout << x << ' ';
  for (int i = 1; i <= n; i++)
  {
    auto it = lower_bound(f.begin() + i, f.end(), s + f[i - 1]) - f.begin();
    //cout << i << ' ' << f[i] << ' ' << it << ' ' << f[it] << '\n';
    if (it <= n) res = min (res, it - i + 1);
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
