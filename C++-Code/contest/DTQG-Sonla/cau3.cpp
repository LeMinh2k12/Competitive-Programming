/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

int tt = 1, n, cnt, cur;
pair<int, int> res; // sum, cnt

void solve()
{
  cin >> n;
  cnt = 1;
  //cur = 0;
  res.fi = res.se = 0;
  vector<int> a(n);
  cin >> a[0];
  cur = a[0];
  for (int i = 1; i < n; i++)
  {
    cin >> a[i];
    if (a[i - 1] < a[i])
    {
      cnt++;
      cur += a[i];
    }
    else
    {
      if (cnt == res.se && cur > res.fi)
      {
        res.se = cnt;
        res.fi = cur;
        cnt = 1;
        cur = a[i];
      }
      else if (cnt > res.se)
      {
        res.se = cnt;
        res.fi = cur;
        cnt = 1;
        cur = a[i];
      }
      //cout << res.fi << ' ' << res.se << '\n';
    }
  }
  if (cnt == res.se && cur > res.fi)
  {
    res.se = cnt;
    res.fi = cur;
  }
  if (cnt > res.se)
  {
    res.se = cnt;
    res.fi = cur;
  }
  cout << res.fi << '\n';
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
