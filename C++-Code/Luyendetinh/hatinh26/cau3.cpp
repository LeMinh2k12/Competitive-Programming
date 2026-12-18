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

int tt = 1, n, x, y, z, res;

void sub1(const vector<int>& a)
{
  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      for (int k = j + 1; k < n; k++) res = max (res, x * a[i] + y * a[j] + z * a[k]);
    }
  }
  cout << res;
}

void sub2(const vector<int>& a)
{
  vector<int> maxl(n), maxr(n), minl(n), minr(n);
  maxl[0] = minl[0] = a[0];
  maxr[n - 1] = minr[n - 1] = a[n - 1];
  for (int i = 1; i < n; i++)
  {
    maxl[i] = max (maxl[i - 1], a[i]);
    minl[i] = min (minl[i - 1], a[i]);
  }
  for (int i = n - 2; i > -1; i--)
  {
    maxr[i] = max (maxr[i + 1], a[i]);
    minr[i] = min (minr[i + 1], a[i]);
  }
  for (int i = 1; i < n - 1; i++) res = max (res, max (maxl[i - 1] * x, minl[i - 1] * x) + y * a[i] + max (maxr[i + 1] * z, minr[i + 1] * z)); // siêu dài :))))
  cout << res;
}
void solve()
{
  cin >> n;
  res = -2e18;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  cin >> x >> y >> z;
  if (n <= 100) sub1(a);
  else sub2(a);
  cout << '\n';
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
