/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, p, l, r, mid, cnt, res;

void solve()
{
  cin >> n >> m >> p;
  vector<int> a(n), b(m);
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  sort (a.begin() + 1, a.end());
  l = abs(a[0] - b[0]), r = res = 1e9;
  while (l <= r)
  {
    mid = (l + r) >> 1;
    multiset<int> c;
    for (int i = 1; i < m; i++) c.insert(b[i]);
    cnt = 1;
    for (int i = 1; i < n && cnt < p; i++)
    {
        auto it = c.lower_bound(a[i] - mid);
        if (it != c.end() && *it <= a[i] + mid)
        {
            c.erase(it);
            cnt++;
        }
    }
    if (cnt >= p)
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
