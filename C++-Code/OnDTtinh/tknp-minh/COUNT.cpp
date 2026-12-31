/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, l, r, mid, cur, cnt, res;

void solve()
{
  cin >> n >> k;
  vector <int> a (n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  l = res = 0;
  r = *max_element(a.begin(), a.end());
  while (l <= r)
  {
    cur = k;
    cnt = 0;
    mid = (l + r) / 2;
    for (auto x : a)
    {
      if (x < mid)
      {
        if (mid - x <= cur) 
        {
          cur -= (mid - x);
          cnt++;
        }
        else break;
      }
    }
    if (res )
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
