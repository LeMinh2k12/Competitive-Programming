/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, cnt, res, l, r;

void solve()
{
  cin >> n;
  res = cnt = l = r = 0;
  vector<int> a(n), b, c, d;
  for (auto &x : a)
  {
    cin >> x;
    if (x & 1) b.push_back(x);
    else c.push_back(x);
  }
  sort (b.begin(), b.end());
  sort (c.begin(), c.end(), greater<>());
  while (r < c.size())
  {
    d.push_back(c[r++]); 
    if (l < b.size()) d.push_back(b[l++]);
    else break; 
  }
  for (int x : d) 
  {
    if (x % 2 == 0) 
    {
      res += x;
      cnt++;
    } 
    else 
    {
      res -= x;
      cnt++;
      if (res < 0) break; 
    }
  }
  cout << cnt << " " << res << "\n";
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
