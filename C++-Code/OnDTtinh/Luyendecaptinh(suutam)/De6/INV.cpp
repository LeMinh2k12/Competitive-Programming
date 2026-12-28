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
const int mod = 1e9 + 7;

long long res, cnt;
int tt = 1, n, k;

void solve()
{
  cin >> n >> k;
  res = -1e18;
  cnt = 0;
  vector <int> a (n), b(k);
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  if (k == 1)
  {
    for (auto &x : a) res = max (res, x * b[0]);
    for (auto &x : a) cnt += (x * b[0] == res);
  }
  else if (k == 2)
  {
    for (int i = 0; i < n - 1; i++)
    {
      for (int j = i + 1; j < n; j++) res = max (res, a[i] * b[0] + a[j] * b[1]);
    }
    for (int i = 0; i < n - 1; i++)
    {
      for (int j = i + 1; j < n; j++) cnt += (a[i] * b[0] + a[j] * b[1] == res);
    }
  }
  else if (k == 3)
  {
    for (int i = 0; i < n - 2; i++)
    {
      for (int j = i + 1; j < n - 1; j++)
      {
        for (int k = j + 1; k < n; k++) res = max (res, a[i] * b[0] + a[j] * b[1] + a[k] * b[2]);
      }
    }
    for (int i = 0; i < n - 2; i++)
    {
      for (int j = i + 1; j < n - 1; j++)
      {
        for (int k = j + 1; k < n; k++) cnt += (a[i] * b[0] + a[j] * b[1] + a[k] * b[2] == res);
      }
    }
  }
  cout << ((res % mod) + mod) % mod << '\n' << cnt % mod << '\n';
}
 
signed main() {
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
