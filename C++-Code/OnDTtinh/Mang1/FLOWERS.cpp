/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, cur, res;

void solve()
{
  cin >> n;
  cur = res = 1; // max luôn cs 1 bụi
  vector<int> a(n), f(n);
  f[0] = 1;
  for (auto &x : a) cin >> x;
  for (int i = 1; i < n; i++)
  {
    if (a[i] == a[i - 1]) cur++;
    else cur = 1;
    f[i] = cur;
  }
  cur = 0;
  for (int i = 0; i < n; i++)
  {
    if (f[i] < 3) cur++;
    else
    {
      res = max (res, cur);
      cur = 2;
    }
  }
  cout << max (res, cur) << '\n';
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
