/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, l, r, res;

void solve()
{
  cin >> n >> k;
  res = 0;
  l = 0;
  vector<int> a(n);
  map<int, int> cnt;
  for (int r = 0; r < n; r++)
  {
    cin >> a[r];
    cnt[a[r]]++;
    while (cnt.size() > k)
    {
      cnt[a[l]]--;
      if (!cnt[a[l]]) cnt.erase (a[l]);
      l++;
    }
    res = max (res, r - l + 1);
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
