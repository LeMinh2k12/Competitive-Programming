/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "DOIQUA"
using namespace std;

int tt = 1, n, k, l, r, sum, res;

void solve()
{
  cin >> n >> k;
  sum = res = 0;
  l = 1;
  r = n;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) cin >> a[i];
  sort (a.begin() + 1, a.begin() + n + 1);
  if (n == 1 || a[1] + a[2] > k)
  {
    cout << -1 << '\n';
    return;
  }
  while (l < r)
  {
    sum = a[l] + a[r];
    if (sum <= k)
    {
      res = max (res, sum);
      l++;
    }
    else r--;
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
