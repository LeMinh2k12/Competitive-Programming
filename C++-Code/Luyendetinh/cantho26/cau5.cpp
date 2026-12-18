/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, x, res;

void solve()
{
  cin >> n >> m;
  if (n == 1)
  {
    cin >> res;
    while (m--)
    {
      cin >> x;
      if (res <= x) cout << 1;
      else cout << -1;
      cout << '\n';
    }
    return;
  }
  vector<long long> a(n), f1, f2;
  cin >> a[0] >> a[1];
  f1.push_back(a[0]);
  f2.push_back(a[1]);
  for (int i = 2; i < n; i++)
  {
    cin >> a[i];
    if (i & 1) f2.push_back(f2.back() + a[i]);
    else f1.push_back(f1.back() + a[i]);
  }
  while (m--)
  {
    cin >> x;
    if (f1.back() < x && f2.back() < x) cout << -1;
    else
    {
      auto it1 = lower_bound(f1.begin(), f1.end(), x) - f1.begin();
      auto it2 = lower_bound(f2.begin(), f2.end(), x) - f2.begin();
      cout << min (it1 * 2 + 1, it2 * 2 + 2);
    }
    cout << '\n';
  }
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
