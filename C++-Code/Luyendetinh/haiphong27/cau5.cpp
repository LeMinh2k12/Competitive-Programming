/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, d;
long long sum, cur, cnt, l, r, mid, res;

void solve()
{
  cin >> n >> d;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
  }
  l = 0, r = sum, res = sum;
  while (l <= r)
  {
    mid = (l + r) / 2;
    cur = cnt = 0;
    cnt++;
    for (auto x : a)
    {
      if (mid < x)
      {
        cnt = 1e9;
        break;
      }
      if (cur + x <= mid) cur += x;
      else
      {
        cnt++;
        cur = x;
      }
    }
    if (cnt <= d)
    {
      r = mid - 1;
      res = mid;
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
