/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, l, r, res;

void solve()
{
  cin >> n;
  l = r = res = 0;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  cin >> m;
  vector<int> b(m);
  for (auto &x : b) cin >> x;
  sort (a.begin(), a.end());
  sort (b.begin(), b.end());
  while (l < n && r < m)
  {
    if (abs(a[l] - b[r]) < 2) 
    {
      res++;
      l++;
      r++;
    }
    else if (a[l] < b[r]) l++;
    else r++;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
