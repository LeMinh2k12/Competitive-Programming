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
long long l, r, mid, sum, res, cur, cnt;

void solve()
{
  cin >> n >> k;
  sum = 0;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
  }
  l = *max_element(a.begin(), a.end());
  r = sum;
  while (l <= r)
  {
    mid = (l + r) / 2;
    cur = 0;
    cnt = 1;  
    for (int i = 0; i < n; i++)
    {
      if (cur + a[i] <= mid) cur += a[i];
      else
      {
        cur = a[i];
        cnt++;
      }
    }
    if (cnt <= k)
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
