/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k;
long long l, r, mid, m, c, sum, res;

void solve()
{
  cin >> n >> m >> k >> c;
  vector<long long> a(n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end(), greater<long long> ());
  l = 0;
  r = 2e18;
  while (l <= r)
  {
    mid = (l + r) / 2;
    sum = 0;
    for (int i = 0; i < k && sum < m; i++)
    {
      if (a[i] + mid > c) sum += a[i] + mid - c;
      else break; // tối ưu :))
    }
    if (sum >= m)
    {
      res = mid;
      r = mid - 1;
    }
    else l = mid + 1;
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
