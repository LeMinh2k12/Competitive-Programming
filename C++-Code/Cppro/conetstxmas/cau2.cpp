/**
-    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, s, res, sum;

void solve()
{
  cin >> n >> k >> s;
  res = sum = 0;
  vector <int> a (n), b (k, -1e9);
  for (int i = 0; i < n; i++) 
  {
    cin >> a[i];
    b[i % k] = max (b[i % k], a[i]);
  }
  for (auto &x : b) sum += x;
  if (s < sum)
  {
    cout << -1 << '\n';
    return;
  }
  for (int i = 0; i < n; i++) res += b[i % k] - a[i];
  cout << res + (s - sum) * (n / k) << '\n';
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